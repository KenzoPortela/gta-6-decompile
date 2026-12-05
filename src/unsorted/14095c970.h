#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14095c970_0 s_1408f87b0_35

struct s_14095c9d0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[39];
            uint64_t f0x40_64;
            uint16_t f0x48_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c9d0_1) == 74, "");

struct s_1408f87b0_35;
struct s_14095c9d0_1;

void sub_14095c970(struct s_14095c970_0 *a1);
uint64_t sub_14095c9d0(uint32_t a1, struct s_14095c9d0_1 *a2);

#ifdef __cplusplus
}
#endif
