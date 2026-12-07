#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402ef3f0_32 s_14000b0e0_35
#define s_1402ef3f0_33 s_14000b0e0_35
#define s_1402ef3f0_34 s_14000b0e0_35

struct s_1402ef3f0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[5];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef3f0_1) == 28, "");
struct s_1402ef3f0_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[18];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef3f0_2) == 28, "");

struct s_1402ef3f0_1;
struct s_1402ef3f0_2;

int32_t sub_1402ef3f0(void *a1, struct s_1402ef3f0_1 *a2, struct s_1402ef3f0_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
