#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140938190_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140938190_0) == 26, "");
struct s_140938190_32 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140938190_32) == 312, "");

struct s_140938190_0;

int32_t class_1465ff630__vf4_off1(struct s_140938190_0 *a1);

#ifdef __cplusplus
}
#endif
