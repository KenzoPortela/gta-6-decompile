#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454cd630_0 s_14026f7a0_0
#define s_1454cd630_32 s_14026f7a0_32
#define s_1454cd630_34 s_14004af20_33
#define s_1454cd630_36 s_1405ff5b0_37

struct s_1454cd630_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[108];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454cd630_33) == 128, "");
struct s_1454cd630_35 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[164];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454cd630_35) == 224, "");
struct s_1454cd630_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454cd630_37) == 16, "");
struct s_1454cd630_38 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454cd630_38) == 100, "");

struct s_14026f7a0_0;

uint64_t sub_1454cd630(struct s_1454cd630_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
