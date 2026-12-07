#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144967790_33 s_144966c40_33

struct s_144967790_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144967790_32) == 68, "");

#define s_145a8b920_0 class_1465e25e0
struct class_1465e25e0;

uint64_t sub_144967730(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7);
uint64_t sub_144967790(void *a1);

#ifdef __cplusplus
}
#endif
