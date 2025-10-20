#include "firmware-info.h"

__attribute__ ((section (".firmware_info")))
FirmwareInfo firmware_info = {
  .magic       = FIRMWARE_MAGIC,
  .version     = 0xffffffff,
  .length      = 0xffffffff,
};

__attribute__ ((section (".firmware_hash")))
uint8_t firmware_hash[32] = {0};
