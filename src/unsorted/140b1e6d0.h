#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b1e750_1 s_140b1e6d0_2
#define s_140b1e750_0 s_14011ca30_32
#define s_140b1e750_32 s_140001440_34
#define s_140b1e8d0_1 s_140b1e7d0_1
#define s_140b1ea80_1 s_140b1e7d0_1
#define s_140b1ea80_0 s_140b1e8d0_0
#define s_140b1ea80_32 s_140143bb0_42

struct s_140b1e6d0_0 {
    uint8_t _pad_0x0[1308];
    uint32_t f0x51c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e6d0_0) == 1312, "");
struct s_140b1e6d0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[35];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[7];
    uint8_t f0x47_8;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[7];
    uint8_t f0x57_8;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[7];
    uint8_t f0x67_8;
    uint32_t f0x68_32;
    uint16_t f0x6c_16;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[21];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e6d0_2) == 144, "");
struct s_140b1e7d0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[10];
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1183];
    uint8_t f0x4d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e7d0_0) == 1241, "");
struct s_140b1e7d0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[35];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[7];
    uint8_t f0x47_8;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[7];
    uint8_t f0x57_8;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint16_t f0x6c_16;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[21];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e7d0_1) == 145, "");
struct s_140b1e7d0_32 {
    uint8_t _pad_0x0[755];
    uint8_t f0x2f3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e7d0_32) == 756, "");
struct s_140b1e8d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[512];
            uint8_t f0x200_8;
            uint8_t _pad_0x201[63];
            uint8_t f0x240_8;
            uint8_t _pad_0x241[151];
            uint32_t f0x2d8_32;
            uint32_t f0x2dc_32;
            uint64_t f0x2e0_64;
            uint32_t f0x2e8_32;
            uint32_t f0x2ec_32;
            uint8_t f0x2f0_8;
            uint8_t f0x2f1_8;
            uint8_t f0x2f2_8;
            uint8_t _pad_0x2f3[1];
            uint8_t f0x2f4_8;
            uint8_t f0x2f5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[754];
            uint32_t f0x2f2_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1e8d0_0) == 758, "");

struct s_140b1e6d0_0;
struct s_140b1e6d0_2;
struct s_14011ca30_32;
struct s_140b1e6d0_2;
struct s_140b1e7d0_0;
struct s_140b1e7d0_1;
struct s_140b1e8d0_0;
struct s_140b1e7d0_1;
struct s_140b1e8d0_0;
struct s_140b1e7d0_1;

extern uint64_t g_14999abc8;

void sub_140b1e6d0(struct s_140b1e6d0_0 *a1, uint8_t a2, struct s_140b1e6d0_2 *a3, uint8_t a4);
void *sub_140b1e740(void);
void sub_140b1e750(struct s_140b1e750_0 *a1, struct s_140b1e750_1 *a2);
void sub_140b1e7d0(struct s_140b1e7d0_0 *a1, struct s_140b1e7d0_1 *a2, uint64_t a3);
void sub_140b1e8d0(struct s_140b1e8d0_0 *a1, struct s_140b1e8d0_1 *a2, uint64_t a3);
void sub_140b1ea80(struct s_140b1ea80_0 *a1, struct s_140b1ea80_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
