#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402edd50_33 s_1402edd50_32

struct s_1402edd50_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[8];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[5];
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402edd50_32) == 28, "");

int8_t sub_1402edd50(void *a1, uint32_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
