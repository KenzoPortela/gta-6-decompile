#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140394a60_32 s_140001830_35

struct s_140394a80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[14];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[6];
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint8_t _pad_0x52[14];
            uint16_t f0x60_16;
            uint8_t _pad_0x62[14];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint16_t f0x40_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394a80_0) == 120, "");

struct s_140394a80_0;

void *sub_140394a60(struct s_140394a80_0 *a1, void *a2);
uint64_t sub_140394a80(struct s_140394a80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
