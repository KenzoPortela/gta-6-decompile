#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143997920_0 s_140005030_32
#define s_143997920_33 s_1402efcb0_37

struct s_143997920_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143997920_32) == 16, "");

struct s_140005030_32;

void sub_143997920(struct s_143997920_0 *a1, uint32_t a2, int32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
