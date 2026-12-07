#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14044a730_0 s_140007b80_0
#define s_14044a730_33 s_140005030_32

struct s_14044a730_32 {
    uint8_t _pad_0x0[1744];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a730_32) == 1748, "");

struct s_140007b80_0;

void sub_14044a730(struct s_14044a730_0 *a1);
void sub_14044a990(void *a1);

#ifdef __cplusplus
}
#endif
