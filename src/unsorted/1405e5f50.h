#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e5f50_0 s_140001140_32
#define s_1405e5f50_33 s_140001440_34

struct s_1405e5f50_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[7];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e5f50_32) == 124, "");

struct s_140001140_32;

void sub_1405e5f50(struct s_1405e5f50_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
