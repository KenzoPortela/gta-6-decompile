#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a31d90_1 s_141a31cd0_2
#define s_141a31e40_0 s_141a31cd0_2
#define s_141a31cd0_32 s_14006a130_0
#define s_141a31e40_32 s_141a31d90_32

struct s_141a31cd0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[156];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[12];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[27];
    uint64_t f0xe0_64;
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31cd0_2) == 233, "");
struct s_141a31d90_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1769];
    uint8_t f0x7bd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31d90_32) == 1982, "");
#define s_141a31cd0_0 class_14665cbc0

struct class_14665cbc0;
struct s_141a31cd0_2;
struct s_141a31cd0_2;
struct s_141a31cd0_2;

int8_t sub_141a31cd0(struct class_14665cbc0 *a1, uint32_t a2, struct s_141a31cd0_2 *a3, void *a4);
int8_t sub_141a31d90(uint32_t a1, struct s_141a31d90_1 *a2, void *a3);
int8_t sub_141a31e40(struct s_141a31e40_0 *a1);

#ifdef __cplusplus
}
#endif
