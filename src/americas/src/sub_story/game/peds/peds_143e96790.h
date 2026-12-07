#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e96790_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10928];
    uint64_t f0x2ab8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e96790_32) == 10944, "");
struct s_143e96790_33 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[12];
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e96790_33) == 277, "");

void sub_143e96790(uint32_t a1, uint64_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
