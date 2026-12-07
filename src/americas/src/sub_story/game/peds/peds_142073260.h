#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142073260_1 s_141b6ab90_32
#define s_142073260_33 s_1400f9670_36

struct s_142073260_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142073260_0) == 24, "");
struct s_142073260_32 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[132];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142073260_32) == 148, "");

struct s_142073260_0;
struct s_141b6ab90_32;

int8_t sub_142073260(struct s_142073260_0 *a1, struct s_142073260_1 *a2);

#ifdef __cplusplus
}
#endif
