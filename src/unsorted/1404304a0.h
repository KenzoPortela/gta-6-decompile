#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404304a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404304a0_0) == 28, "");

struct s_1404304a0_0;

void sub_1404304a0(struct s_1404304a0_0 *a1, void *a2);
int32_t sub_140430590(uint64_t a1);
int8_t sub_1404305a0(uint32_t a1);
int8_t sub_1404305b0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
