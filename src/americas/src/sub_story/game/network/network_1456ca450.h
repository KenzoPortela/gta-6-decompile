#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ca450_0 s_1400016d0_33

struct s_1456ca450_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ca450_32) == 4592, "");
struct s_1456ca450_33 {
    uint8_t _pad_0x0[2178];
    uint8_t f0x882_8;
    uint8_t _pad_0x883[25];
    uint32_t f0x89c_32;
    uint8_t _pad_0x8a0[52];
    uint8_t f0x8d4_8;
    uint8_t _pad_0x8d5[7947];
    union { uint32_t f0x27e0_32; float f0x27e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ca450_33) == 10212, "");
#define s_1456ca450_34 class_1463e5de0

struct s_1400016d0_33;

uint128_t sub_1456ca450(struct s_1456ca450_0 *a1);

#ifdef __cplusplus
}
#endif
