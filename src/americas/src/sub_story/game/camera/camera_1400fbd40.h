#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fbe60_32 s_1400f2970_0
#define s_1400fbd40_32 s_140086640_34

struct s_1400fbd40_0 {
    uint8_t _pad_0x0[2448];
    uint64_t f0x990_64;
    uint64_t f0x998_64;
    uint64_t f0x9a0_64;
    uint64_t f0x9a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fbd40_0) == 2480, "");
struct s_1400fbe60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[16];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[8];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[40];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[8];
            uint32_t f0xec_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[164];
            uint32_t f0xa4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fbe60_0) == 240, "");
struct s_1400fbe60_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fbe60_1) == 40, "");

struct s_1400fbd40_0;
struct s_1400fbe60_0;
struct s_1400fbe60_1;

void sub_1400fbd40(struct s_1400fbd40_0 *a1, uint64_t a2, void *a3, float a4, uint8_t a5);
void sub_1400fbe60(struct s_1400fbe60_0 *a1, struct s_1400fbe60_1 *a2);

#ifdef __cplusplus
}
#endif
