#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a34d00_2 s_1400016d0_33

struct s_140a34d00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[390];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[12];
    uint64_t f0x1a8_64;
    uint16_t f0x1b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a34d00_32) == 434, "");
#define s_140a34d00_33 class_1463e5de0

struct s_1400016d0_33;

void *sub_140a34d00(uint16_t a1, uint32_t a2, struct s_140a34d00_2 *a3);

#ifdef __cplusplus
}
#endif
