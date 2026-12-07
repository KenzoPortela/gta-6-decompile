#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142224790_33 s_140003730_35

struct s_142224790_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142224790_0) == 53, "");
struct s_142224790_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142224790_32) == 64, "");

struct s_142224790_0;

int8_t sub_142224790(struct s_142224790_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
