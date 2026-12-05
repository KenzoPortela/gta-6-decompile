#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411a4eb0_2 s_140140740_2
#define s_1411a4eb0_32 s_140001550_32
#define s_1411a4eb0_34 s_140003a10_33
#define s_1411a4eb0_37 s_140003a10_33
#define s_1411a4eb0_38 s_140003a10_33

struct s_1411a4eb0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[24];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[43];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[4];
            uint16_t f0x8c_16;
            uint8_t _pad_0x8e[16];
            uint16_t f0x9e_16;
            uint8_t _pad_0xa0[89];
            uint8_t f0xf9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[141];
            uint32_t f0x8d_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4eb0_3) == 250, "");
#define s_1411a4eb0_33 class_1465f76a0
#define s_1411a4eb0_35 class_1465f76a0
#define s_1411a4eb0_36 class_1465f76a0
#define s_1411a5560_0 class_1465f8020

struct class_1465f8020;
struct s_140140740_2;
struct s_1411a4eb0_3;

int32_t sub_1411a5540(uint32_t a1, uint32_t a2);
int32_t sub_1411a5560(struct class_1465f8020 *a1);

#ifdef __cplusplus
}
#endif
