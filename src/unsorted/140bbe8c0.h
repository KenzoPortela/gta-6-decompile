#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bbe8c0_2 s_140bbe450_2
#define s_140bbe8c0_33 s_14004af20_33
#define s_140bbe8c0_34 s_140001440_32
#define s_140bbe450_2 s_14000a5e0_32

struct s_140bbe8c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbe8c0_32) == 144, "");
#define s_140bbe8c0_0 class_1465c7770

#define s_140bbe8c0_0 class_1465c7770
struct class_1465c7770;
struct s_14000a5e0_32;

void sub_140bbe8c0(struct s_140bbe8c0_0 *a1, uint32_t a2, struct s_140bbe8c0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
