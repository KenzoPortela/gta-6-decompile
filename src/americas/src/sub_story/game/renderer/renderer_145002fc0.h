#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145003080_2 s_140075a70_38
#define s_145002fc0_3 s_1448b0590_32
#define s_145002fc0_32 s_14002dec0_36

struct s_145002fc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[15];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2384];
    uint32_t f0x9c8_32;
    uint8_t _pad_0x9cc[14404];
    uint32_t f0x4210_32;
    uint8_t _pad_0x4214[12];
    uint64_t f0x4220_64;
    uint8_t _pad_0x4228[2384];
    uint32_t f0x4b78_32;
    uint8_t _pad_0x4b7c[14404];
    uint32_t f0x83c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145002fc0_0) == 33732, "");

struct s_145002fc0_0;
struct s_1448b0590_32;
struct s_140075a70_38;

struct s_145002fc0_0 *sub_145002fc0(struct s_145002fc0_0 *a1, void *a2, uint64_t a3, struct s_145002fc0_3 *a4);
void sub_145003080(void *a1, void *a2, struct s_145003080_2 *a3);

#ifdef __cplusplus
}
#endif
