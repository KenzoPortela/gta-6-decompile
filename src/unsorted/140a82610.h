#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a826c0_33 s_140053850_35

struct s_140a826c0_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a826c0_32) == 32, "");

int8_t sub_140a82610(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_140a826c0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
