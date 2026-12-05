#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140369840_0 s_1400016d0_33
#define s_140369840_32 s_1401a1f00_32
#define s_140369840_33 s_14000b810_32

struct s_140369840_1 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[48];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140369840_1) == 236, "");

struct s_1400016d0_33;
struct s_140369840_1;

uint64_t sub_140369840(struct s_140369840_0 *a1, struct s_140369840_1 *a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
