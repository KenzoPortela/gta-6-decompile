#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14451f2a0_0 s_140652670_0
#define s_14451f2a0_32 s_14451f250_32

struct s_14451f2a0_33 {
    uint8_t _pad_0x0[12704];
    union { uint32_t f0x31a0_32; float f0x31a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451f2a0_33) == 12708, "");

struct s_140652670_0;

uint64_t sub_14451f2a0(struct s_14451f2a0_0 *a1);

#ifdef __cplusplus
}
#endif
