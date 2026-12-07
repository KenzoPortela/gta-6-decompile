#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417adff0_1 s_140218480_32

struct s_1417adff0_0 {
    uint8_t _pad_0x0[176];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[8];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417adff0_0) == 192, "");

struct s_1417adff0_0;
struct s_140218480_32;

uint128_t sub_1417adff0(struct s_1417adff0_0 *a1, struct s_1417adff0_1 *a2);

#ifdef __cplusplus
}
#endif
