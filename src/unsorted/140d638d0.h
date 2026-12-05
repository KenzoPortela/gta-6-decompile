#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d64200_1 s_1400016d0_33
#define s_140d638d0_32 s_1400028d0_0
#define s_140d638d0_1 s_140bc7cf0_1
#define s_140d638d0_33 s_140001440_34
#define s_140d63d80_0 s_140d63ac0_0
#define s_140d64000_0 s_140d63ac0_0
#define s_140d64050_0 s_140d63ac0_0
#define s_140d64200_0 s_140d63ac0_0
#define s_140d63d80_32 s_1401338a0_32
#define s_140d63d80_33 s_1401338a0_32
#define s_140d64050_32 s_1401338a0_32
#define s_140d64200_32 s_140007210_32
#define s_140d78800_0 s_140d63ac0_0
#define s_141453290_1 s_140bc7cf0_1
#define s_141453290_3 s_140bc7d80_2

struct s_140d638d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[2];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d638d0_0) == 55, "");
struct s_140d63ac0_0 {
    uint8_t _pad_0x0[32768];
    uint32_t f0x8000_32;
    uint8_t _pad_0x8004[4];
    uint64_t f0x8008_64;
    uint32_t f0x8010_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63ac0_0) == 32788, "");
struct s_140d63c20_0 {
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
    uint8_t _pad_0x2b8[8];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[28820];
    uint8_t f0x735c_8;
    uint8_t f0x735d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63c20_0) == 29534, "");

struct s_140d638d0_0;
struct s_140bc7cf0_1;
struct s_140d63ac0_0;
struct s_140d63c20_0;
struct s_140d63ac0_0;
struct s_140d63ac0_0;
struct s_140d63ac0_0;
struct s_140d63ac0_0;
struct s_1400016d0_33;
struct s_140d63ac0_0;
struct s_140bc7cf0_1;
struct s_140bc7d80_2;

int32_t sub_140d638d0(struct s_140d638d0_0 *a1, struct s_140d638d0_1 *a2, uint8_t a3);
struct s_140d63ac0_0 *sub_140d63ac0(struct s_140d63ac0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5);
int32_t sub_140d63b30(struct s_140d63c20_0 *a1, struct s_140d78800_0 *a2, struct s_141453290_1 *a3, uint8_t a4);
void sub_140d63c20(struct s_140d63c20_0 *a1, struct s_141453290_1 *a2, uint8_t a3, struct s_141453290_3 *a4);
void sub_140d63d80(struct s_140d63d80_0 *a1, uint32_t a2, void *a3, uint128_t a4);
void *sub_140d64000(struct s_140d64000_0 *a1, void *a2, void *a3);
void sub_140d64050(struct s_140d64050_0 *a1, uint8_t a2, void *a3, uint128_t a4, uint8_t a5);
void sub_140d64200(struct s_140d64200_0 *a1, struct s_140d64200_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
