#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14042a4f0_33 s_140040480_32

struct s_14042a4f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a4f0_0) == 72, "");
struct s_14042a4f0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a4f0_32) == 32, "");

struct s_14042a4f0_0;

float sub_14042a4f0(struct s_14042a4f0_0 *a1);

#ifdef __cplusplus
}
#endif
