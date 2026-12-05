#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140334fa0_0 s_140233fd0_0
#define s_140334fa0_32 s_1400535c0_35
#define s_140334fa0_33 s_1400535c0_35
#define s_140334fa0_34 s_1400535c0_35
#define s_140334fa0_35 s_1400535c0_35
#define s_140334fa0_37 s_140334fa0_36

struct s_140334fa0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[900];
    uint8_t f0x38c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140334fa0_36) == 909, "");
struct s_140334fa0_38 {
    uint8_t _pad_0x0[448];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140334fa0_38) == 452, "");

struct s_140233fd0_0;

int32_t sub_140334fa0(struct s_140334fa0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
