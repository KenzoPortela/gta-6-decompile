#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14013e810_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[28];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[16];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[50];
            uint16_t f0x8a_16;
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[12];
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[8];
            uint16_t f0xac_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[86];
            uint16_t f0x56_16;
            uint8_t _pad1_0x58[51];
            uint8_t f0x8b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013e810_0) == 174, "");

struct s_14013e810_0;

uint128_t sub_14013e810(struct s_14013e810_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
