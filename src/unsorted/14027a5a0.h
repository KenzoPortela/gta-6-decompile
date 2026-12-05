#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14027a5a0_32 s_14027a160_32
#define s_14027a5a0_33 s_140002320_36
#define s_14027a5a0_35 s_140002320_36

struct s_14027a5a0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027a5a0_0) == 88, "");
struct s_14027a5a0_34 {
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027a5a0_34) == 1172, "");

struct s_14027a5a0_0;

int32_t sub_14027a5a0(struct s_14027a5a0_0 *a1);

#ifdef __cplusplus
}
#endif
