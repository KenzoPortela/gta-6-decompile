#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401651a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[2];
            uint64_t f0x1a_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[20];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401651a0_0) == 34, "");

struct s_1401651a0_0;
struct s_140194450_2;

int32_t sub_1401651a0(struct s_1401651a0_0 *a1, void *a2, struct s_140194450_2 *a3);

#ifdef __cplusplus
}
#endif
