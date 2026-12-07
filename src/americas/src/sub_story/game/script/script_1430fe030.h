#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430fe030_34 s_14126d5f0_32
#define s_1430fe030_33 s_14000b0e0_35
#define s_1430fe030_35 s_140050480_35

struct s_1430fe030_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fe030_0) == 88, "");
struct s_1430fe030_32 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[23];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fe030_32) == 104, "");

struct s_1430fe030_0;

int8_t sub_1430fe030(struct s_1430fe030_0 *a1, void *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
