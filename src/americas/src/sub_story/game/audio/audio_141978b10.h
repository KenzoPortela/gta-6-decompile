#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141978cc0_3 s_1400548c0_2
#define s_141978cc0_32 s_1400019e0_34
#define s_141978cc0_33 s_1400548c0_2
#define s_141978cc0_34 s_1400548c0_2
#define s_141978cc0_35 s_14006e770_32
#define s_141978cc0_36 s_140001440_32
#define s_141978cc0_37 s_140003730_35

struct s_141978cc0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[6];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141978cc0_0) == 72, "");

struct s_141978cc0_0;
struct s_1400548c0_2;

extern uint8_t g_149271d70[];

int32_t sub_141978b10(struct s_141978cc0_0 *a1, void *a2, void *a3, void *a4);
int32_t sub_141978cc0(struct s_141978cc0_0 *a1, uint64_t a2, uint64_t a3, struct s_141978cc0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
