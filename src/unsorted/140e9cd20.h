#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9cd20_1 s_1404f8ea0_35

struct s_140e9cd20_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cd20_0) == 49, "");

struct s_140e9cd20_0;
struct s_1404f8ea0_35;

void sub_140e9cd20(struct s_140e9cd20_0 *a1, struct s_140e9cd20_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
