#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f80fd0_0 s_1403c5660_0
#define s_142f80fd0_32 s_1417eac60_1
#define s_142f80fd0_34 s_140001440_34
#define s_142f80fd0_35 s_140051d40_34
#define s_142f80fd0_37 s_14177e710_32

struct s_142f80fd0_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f80fd0_36) == 88, "");
#define s_142f80fd0_33 class_14633aab0

struct s_1403c5660_0;

uint64_t sub_142f80fd0(struct s_142f80fd0_0 *a1);

#ifdef __cplusplus
}
#endif
