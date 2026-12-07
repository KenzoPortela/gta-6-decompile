#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe96f0_0 s_1400016d0_33
#define s_141fe96f0_33 s_14000b810_32

struct s_141fe96f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe96f0_1) == 45, "");
#define s_141fe96f0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_141fe96f0_1;

int32_t sub_141fe96f0(struct s_141fe96f0_0 *a1, struct s_141fe96f0_1 *a2);

#ifdef __cplusplus
}
#endif
