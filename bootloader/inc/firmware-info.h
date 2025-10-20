#ifndef FIRMWARE_INFO_H
#define FIRMWARE_INFO_H

#include <stdint.h>

#define FIRMWARE_MAGIC 0xFEED4BEE
#define FIRMWARE_INFO_ADDR 0x0003FFFC

typedef struct {
  uint32_t magic;
  uint32_t version;
  uint32_t length;
} FirmwareInfo;

#endif // FIRMWARE_INFO_H
