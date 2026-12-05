#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d83f0_32 s_140280e60_34
#define s_1406d8330_0 s_14047f060_0
#define s_1406d8330_1 s_14025d7f0_33
#define s_1406d83a0_1 s_140007210_32
#define s_1406d87c0_0 s_140001440_32
#define s_1406d8a90_32 s_140003340_34

struct s_1406d83f0_0 {
    uint8_t _pad_0x0[448];
    uint16_t f0x1c0_16;
    uint8_t _pad_0x1c2[2];
    uint16_t f0x1c4_16;
    uint8_t _pad_0x1c6[18];
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d83f0_0) == 484, "");
struct s_1406d83f0_1 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[4566];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d83f0_1) == 4592, "");

struct s_14047f060_0;
struct s_14025d7f0_33;
struct s_140007210_32;
struct s_1406d83f0_0;
struct s_1406d83f0_1;
struct s_140001440_32;

void sub_1406d8330(struct s_1406d8330_0 *a1, struct s_1406d8330_1 *a2, void *a3);
int32_t sub_1406d83a0(struct s_1406d83f0_0 *a1, struct s_1406d83a0_1 *a2, void *a3, uint8_t a4, uint8_t a5);
int32_t sub_1406d83f0(struct s_1406d83f0_0 *a1, struct s_1406d83f0_1 *a2, void *a3);
int32_t sub_1406d87b0(int16_t a1);
int32_t sub_1406d87c0(struct s_1406d87c0_0 *a1, void *a2);
uint128_t sub_1406d8a30(void *a1, uint32_t a2);
uint128_t sub_1406d8a90(uint32_t a1);
uint64_t sub_1406d8b40(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
