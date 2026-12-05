#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14041e590_0 s_140386cc0_35
#define s_14041e590_32 s_140386cc0_36
#define s_14041e590_33 s_140040120_33
#define s_14041e590_34 s_140014c20_0

struct s_14041e640_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041e640_0) == 32, "");

struct s_140386cc0_35;
struct s_14041e640_0;

float sub_14041e590(struct s_14041e590_0 *a1, void *a2);
float sub_14041e640(struct s_14041e640_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
