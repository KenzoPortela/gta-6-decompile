#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145756df0_33 s_14004af20_32

struct s_145756df0_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145756df0_1) == 56, "");
struct s_145756df0_32 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[1];
    uint8_t f0x31_8;
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145756df0_32) == 51, "");

struct s_145756df0_1;

int32_t class_1465eafb0__vf9(uint64_t a1, struct s_145756df0_1 *a2);

#ifdef __cplusplus
}
#endif
