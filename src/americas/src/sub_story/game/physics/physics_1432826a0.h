#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432826a0_1 s_1432826a0_0

struct s_1432826a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432826a0_0) == 13, "");

struct s_1432826a0_0;
struct s_1432826a0_0;

int32_t sub_1432826a0(struct s_1432826a0_0 *a1, struct s_1432826a0_1 *a2);

#ifdef __cplusplus
}
#endif
