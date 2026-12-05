#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e28fc0_0 s_14003bdc0_0

struct s_14002d390_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002d390_0) == 20, "");

struct s_14002d390_0;
struct s_14003bdc0_0;

int32_t sub_14002d390(struct s_14002d390_0 *a1, struct s_144e28fc0_0 *a2);

#ifdef __cplusplus
}
#endif
