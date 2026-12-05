#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141140fe0_32 s_1400016d0_33

struct s_141140fe0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[343];
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint8_t _pad_0x170[32];
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint8_t _pad_0x198[1304];
            uint32_t f0x6b0_32;
            uint32_t f0x6b4_32;
            uint8_t f0x6b8_8;
            uint8_t f0x6b9_8;
            uint8_t f0x6ba_8;
            uint8_t _pad_0x6bb[1];
            union { uint32_t f0x6bc_32; float f0x6bc_f32; };
            uint32_t f0x6c0_32;
            uint32_t f0x6c4_32;
            uint32_t f0x6c8_32;
            uint8_t f0x6cc_8;
            uint8_t f0x6cd_8;
            uint8_t f0x6ce_8;
            uint8_t _pad_0x6cf[33];
            uint8_t f0x6f0_8;
            uint8_t f0x6f1_8;
            uint8_t _pad_0x6f2[30];
            uint32_t f0x710_32;
            union { uint32_t f0x714_32; float f0x714_f32; };
            uint32_t f0x718_32;
            uint8_t _pad_0x71c[60];
            uint8_t f0x758_8;
            uint8_t f0x759_8;
            uint8_t f0x75a_8;
            uint8_t f0x75b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1712];
            uint64_t f0x6b0_64;
            uint32_t f0x6b8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141140fe0_0) == 1884, "");

struct s_141140fe0_0;

extern uint32_t g_14a9ad7c8;

uint64_t sub_141140fe0(struct s_141140fe0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
