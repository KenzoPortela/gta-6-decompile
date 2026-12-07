#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad6fc0_32 s_140003340_34
#define s_142ad6fc0_35 s_14040ca90_36
#define s_142ad7130_0 s_140bfcc10_0

struct s_142ad6fc0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[104];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad6fc0_33) == 140, "");
#define s_142ad6fc0_34 class_14625c0a0

struct class_1463256a0;
struct s_140bfcc10_0;

void sub_142ad7130(struct s_142ad7130_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
