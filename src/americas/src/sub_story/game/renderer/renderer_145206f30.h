#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145206f30_32 s_14021f5d0_32
#define s_145206f30_34 s_140006c10_32
#define s_145206f30_35 s_140001830_35
#define s_145206f30_36 s_140077e60_33
#define s_145206f30_37 s_140049890_33
#define s_145206f30_38 s_140093020_32

struct s_145206f30_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145206f30_33) == 113, "");

void sub_145206f30(uint64_t a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
