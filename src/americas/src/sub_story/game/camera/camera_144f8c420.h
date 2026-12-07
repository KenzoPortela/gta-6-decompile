#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f8c440_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f8c440_0) == 26, "");

struct s_144f8c440_0;

int8_t sub_144f8c420(struct s_144f8c440_0 *a1);
int8_t sub_144f8c440(struct s_144f8c440_0 *a1);

#ifdef __cplusplus
}
#endif
