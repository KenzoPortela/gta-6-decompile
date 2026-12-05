#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f23770_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23770_32) == 76, "");
#define s_140f23860_0 class_14650a3d0

struct class_14650a3d0;

void sub_140f23860(struct class_14650a3d0 *a1);

#ifdef __cplusplus
}
#endif
