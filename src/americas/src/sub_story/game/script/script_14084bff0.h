#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14084bff0_0 s_140151590_0

struct s_14084c160_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[224];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[24];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c160_0) == 320, "");
#define s_14084bff0_32 class_146628a10

struct s_140151590_0;
struct s_14084c160_0;

uint64_t sub_14084bff0(struct s_14084bff0_0 *a1, uint32_t a2, struct s_14084c160_0 *a3);
void sub_14084c160(struct s_14084c160_0 *a1);

#ifdef __cplusplus
}
#endif
