#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418104b0_32 s_140001550_32
#define s_1418104b0_33 s_140001550_33

struct s_1418104b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[68];
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t f0x5d_8;
            uint8_t _pad_0x5e[2];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint64_t f0x6c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418104b0_0) == 116, "");

struct s_1418104b0_0;

extern uint8_t g_148ef79b0[];
extern uint32_t g_148ef79c0;
extern v256_t g_148ef79c8;
extern v128_t g_148ef79e8;
extern v128_t g_148ef79f8;
extern uint32_t g_148ef7a08;
extern v128_t g_148ef7a0c;
extern uint64_t g_148ef7a1c;
extern uint8_t g_148ef7a30[];
extern v256_t g_148ef7a50;
extern v256_t g_148ef7a70;
extern v256_t g_148ef7a90;
extern uint32_t g_148ef7ab0;

void sub_1418104b0(struct s_1418104b0_0 *a1);

#ifdef __cplusplus
}
#endif
