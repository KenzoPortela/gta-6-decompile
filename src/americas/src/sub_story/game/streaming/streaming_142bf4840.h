#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bf4840_0 s_140e77940_0
#define s_142bf4840_1 s_140014c20_0

struct s_142bf4840_32 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[10];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf4840_32) == 67, "");

struct s_140e77940_0;
struct s_140014c20_0;

uint64_t sub_142bf4840(struct s_142bf4840_0 *a1, struct s_142bf4840_1 *a2);

#ifdef __cplusplus
}
#endif
