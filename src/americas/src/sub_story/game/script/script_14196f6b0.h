#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14196f6b0_0 s_1409c9040_0
#define s_14196f6b0_33 s_140014c20_0

struct s_14196f6b0_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[700];
    union { uint32_t f0x624_32; float f0x624_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196f6b0_32) == 1576, "");

struct s_1409c9040_0;

void sub_14196f6b0(struct s_14196f6b0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
