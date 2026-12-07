#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ed0bd0_1 s_14001b020_1

struct s_145ed0bd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed0bd0_0) == 24, "");

struct s_145ed0bd0_0;
struct s_14001b020_1;

uint64_t sub_145ed0bd0(struct s_145ed0bd0_0 *a1, struct s_145ed0bd0_1 *a2);

#ifdef __cplusplus
}
#endif
