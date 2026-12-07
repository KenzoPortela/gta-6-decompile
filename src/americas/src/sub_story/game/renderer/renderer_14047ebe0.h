#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14047ebe0_1 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[24];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ebe0_1) == 49, "");

#define s_14047e7d0_0 class_1461a5080
struct class_1461a5080;
struct s_14047ebe0_1;

int8_t sub_14047ebe0(struct s_14047e7d0_0 *a1, struct s_14047ebe0_1 *a2);

#ifdef __cplusplus
}
#endif
