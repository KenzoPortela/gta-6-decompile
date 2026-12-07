#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14201d220_1 s_1400016d0_33
#define s_14201d220_2 s_140006d10_37
#define s_14201d220_32 s_140004ce0_1

struct s_14201d220_0 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201d220_0) == 80, "");

struct s_14201d220_0;
struct s_1400016d0_33;
struct s_140006d10_37;

uint128_t sub_14201d220(struct s_14201d220_0 *a1, struct s_14201d220_1 *a2, struct s_14201d220_2 *a3);

#ifdef __cplusplus
}
#endif
