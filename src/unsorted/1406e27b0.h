#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e2800_0 s_1400016d0_33
#define s_1406e2d90_0 s_1400016d0_33
#define s_1406e2860_0 s_1402693c0_0
#define s_1406e2860_16 s_14003d350_38
#define s_1406e2860_33 s_1400019e0_34
#define s_1406e28e0_32 s_140002320_36
#define s_1406e2bb0_0 s_1406e2a00_0
#define s_1406e2a00_1 s_14003aff0_32
#define s_1406e2bb0_1 s_14003aff0_32
#define s_1406e2d90_32 s_1400019e0_34
#define s_1406e2e70_32 s_1401648f0_34

struct s_1406e27c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e27c0_0) == 177, "");
struct s_1406e2800_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2800_32) == 376, "");
struct s_1406e2860_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2860_32) == 49, "");
struct s_1406e2a00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[164];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[28];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[28];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[28];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[8];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[40];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2a00_0) == 476, "");
struct s_1406e2e70_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2e70_0) == 52, "");

struct s_1406e27c0_0;
struct s_1400016d0_33;
struct s_1402693c0_0;
struct s_14003d350_38;
struct s_1406e2a00_0;
struct s_14003aff0_32;
struct s_1406e2a00_0;
struct s_14003aff0_32;
struct s_1400016d0_33;
struct s_1406e2e70_0;

extern const uint8_t g_146566fd8[];
extern uint8_t g_14a9516b8[];
extern uint64_t g_14a9516c0;

uint64_t sub_1406e27b0(struct s_1406e2860_0 *a1);
uint64_t sub_1406e27c0(struct s_1406e27c0_0 *a1);
int8_t sub_1406e27e0(uint32_t a1);
void sub_1406e2800(struct s_1406e2800_0 *a1);
struct s_1406e2860_16 *sub_1406e2860(struct s_1406e2860_0 *a1);
void *sub_1406e28e0(uint64_t a1);
void *sub_1406e2960(uint64_t a1);
void sub_1406e2a00(struct s_1406e2a00_0 *a1, struct s_1406e2a00_1 *a2);
void sub_1406e2bb0(struct s_1406e2bb0_0 *a1, struct s_1406e2bb0_1 *a2);
void sub_1406e2d90(struct s_1406e2d90_0 *a1, uint8_t a2);
int8_t sub_1406e2e70(struct s_1406e2e70_0 *a1);

#ifdef __cplusplus
}
#endif
