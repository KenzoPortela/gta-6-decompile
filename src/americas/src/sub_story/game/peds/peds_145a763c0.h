#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a76460_1 s_145a763c0_1
#define s_145a763c0_32 s_140001550_33
#define s_145a763c0_33 s_140001550_33
#define s_145a766e0_0 s_140369160_0
#define s_145a766e0_32 s_140001440_34
#define s_145a766e0_33 s_140001440_32
#define s_145a766e0_35 s_1405fdec0_35

struct s_145a763c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1792];
    uint32_t f0x710_32;
    uint8_t _pad_0x714[6708];
    uint64_t f0x2148_64;
    uint8_t _pad_0x2150[4];
    uint8_t f0x2154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a763c0_0) == 8533, "");
struct s_145a763c0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a763c0_1) == 40, "");
struct s_145a766e0_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a766e0_34) == 7864, "");

struct s_145a763c0_0;
struct s_145a763c0_1;
struct s_145a763c0_1;
struct s_140369160_0;

uint64_t sub_145a763c0(struct s_145a763c0_0 *a1, struct s_145a763c0_1 *a2);
void sub_145a76460(struct s_145a766e0_0 *a1, struct s_145a76460_1 *a2);
void sub_145a766e0(struct s_145a766e0_0 *a1);

#ifdef __cplusplus
}
#endif
