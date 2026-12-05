#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404cf920_32 s_140001440_34
#define s_1404cfb40_1 s_140051d40_34
#define s_1404cfb40_32 s_140003c30_33

struct s_1404cfaa0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[40];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[368];
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[4];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cfaa0_0) == 584, "");
#define s_1404cfb40_0 class_14634d3f0

struct class_14634d3f0;
struct s_1404cfaa0_0;
struct s_140051d40_34;

void sub_1404cfaa0(struct s_1404cfaa0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10);
void sub_1404cfb40(struct class_14634d3f0 *a1, struct s_1404cfb40_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
