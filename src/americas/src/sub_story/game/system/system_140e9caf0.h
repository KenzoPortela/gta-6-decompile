#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140e9caf0_1 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9caf0_1) == 49, "");

struct s_140e9caf0_1;

int32_t sub_140e9caf0(void *a1, struct s_140e9caf0_1 *a2);

#ifdef __cplusplus
}
#endif
