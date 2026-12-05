#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094e8a0_32 s_140014c20_0
#define s_145429d70_2 s_140003fc0_0

struct s_14094e7f0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094e7f0_32) == 40, "");

struct s_140003fc0_0;

int32_t sub_14094e7f0(uint64_t a1, void *a2, void *a3);
int32_t sub_14094e8a0(uint64_t a1, void *a2, struct s_145429d70_2 *a3);

#ifdef __cplusplus
}
#endif
