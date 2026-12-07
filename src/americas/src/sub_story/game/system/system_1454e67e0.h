#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454e67e0_0 s_140876f40_0

struct s_1454e67e0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454e67e0_32) == 25, "");

struct s_140876f40_0;

uint64_t sub_1454e67e0(struct s_1454e67e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
