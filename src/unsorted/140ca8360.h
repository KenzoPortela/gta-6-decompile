#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ca8360_0 s_140103b90_32

struct s_140ca8360_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca8360_32) == 32, "");

struct s_140103b90_32;
#define s_140ca83c0_1 class_146208640
struct class_146208640;

void sub_140ca8360(struct s_140ca8360_0 *a1, struct s_140ca83c0_1 *a2, void *a3, uint16_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
