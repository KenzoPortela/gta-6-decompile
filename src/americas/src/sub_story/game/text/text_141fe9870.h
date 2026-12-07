#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fe9870_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe9870_0) == 24, "");
struct s_141fe9870_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe9870_1) == 20, "");

struct s_141fe9870_0;
struct s_141fe9870_1;

int32_t sub_141fe9870(struct s_141fe9870_0 *a1, struct s_141fe9870_1 *a2);

#ifdef __cplusplus
}
#endif
