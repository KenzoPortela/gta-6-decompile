#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419e4dc0_0 s_1401807d0_0
#define s_1419e4dd0_0 s_1401807d0_0
#define s_1419e4ba0_0 s_14105c310_0
#define s_1419e4e00_0 s_1419e4ba0_1
#define s_1419e4ba0_32 s_1400027a0_34
#define s_1419e4ba0_33 s_140001440_34
#define s_1419e4e60_1 s_14001b020_1
#define s_1419e4e60_32 s_140007b80_0

struct s_1419e4ba0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[10];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[12];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e4ba0_1) == 52, "");
struct s_1419e4f00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2009];
    uint8_t f0x7f1_8;
    uint8_t _pad_0x7f2[441];
    uint8_t f0x9ab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e4f00_0) == 2476, "");

struct s_141966870_0;
struct s_14105c310_0;
struct s_1419e4ba0_1;
struct s_1401807d0_0;
struct s_1401807d0_0;
struct s_1419e4ba0_1;
struct s_14001b020_1;
struct s_1419e4f00_0;

void sub_1419e4ba0(struct s_1419e4ba0_0 *a1, struct s_1419e4ba0_1 *a2, uint8_t a3);
int32_t sub_1419e4dc0(struct s_1419e4dc0_0 *a1);
int32_t sub_1419e4dd0(struct s_1419e4dd0_0 *a1);
void sub_1419e4e00(struct s_1419e4e00_0 *a1, struct s_141966870_0 *a2);
int32_t sub_1419e4e20(uint32_t a1, uint32_t a2, uint32_t a3);
uint64_t sub_1419e4e60(void *a1, struct s_1419e4e60_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1419e4f00(struct s_1419e4f00_0 *a1);

#ifdef __cplusplus
}
#endif
