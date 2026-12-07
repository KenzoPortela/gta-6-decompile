#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cd8e40_0 s_14002d460_32
#define s_144cd8e80_0 s_14002d460_32
#define s_144cd8ec0_0 s_14002d460_32
#define s_144cd8f00_0 s_140083200_33
#define s_144cd8f30_0 s_14014e5e0_33
#define s_144cd8f50_0 s_1409cfa60_34

struct s_144cd8e40_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8e40_1) == 72, "");
struct s_144cd8e40_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8e40_32) == 108, "");
struct s_144cd8e80_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8e80_1) == 72, "");
struct s_144cd8e80_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[20];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8e80_32) == 112, "");
struct s_144cd8ec0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8ec0_1) == 72, "");
struct s_144cd8ec0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd8ec0_32) == 116, "");

struct s_14002d460_32;
struct s_144cd8e40_1;
struct s_14002d460_32;
struct s_144cd8e80_1;
struct s_14002d460_32;
struct s_144cd8ec0_1;
struct s_140083200_33;
struct s_14014e5e0_33;
struct s_1409cfa60_34;

void sub_144cd8e40(struct s_144cd8e40_0 *a1, struct s_144cd8e40_1 *a2, uint32_t a3);
void sub_144cd8e80(struct s_144cd8e80_0 *a1, struct s_144cd8e80_1 *a2, uint32_t a3);
void sub_144cd8ec0(struct s_144cd8ec0_0 *a1, struct s_144cd8ec0_1 *a2, uint32_t a3);
int32_t sub_144cd8f00(struct s_144cd8f00_0 *a1, uint32_t a2);
uint128_t sub_144cd8f30(struct s_144cd8f30_0 *a1, uint128_t a2);
uint128_t sub_144cd8f50(struct s_144cd8f50_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
