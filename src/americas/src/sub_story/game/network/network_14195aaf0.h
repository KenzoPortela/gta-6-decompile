#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14195aaf0_0 s_1400016d0_33
#define s_14195ab20_0 s_1411652e0_32
#define s_14195ab20_32 s_1401b6170_1
#define s_14195ab20_34 s_14053a420_32
#define s_14195ab20_35 s_140051d40_34

struct s_14195ab20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[688];
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    uint8_t _pad_0x2e0[9];
    uint8_t f0x2e9_8;
    uint8_t _pad_0x2ea[1];
    uint8_t f0x2eb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195ab20_33) == 748, "");

struct s_1400016d0_33;
struct s_1411652e0_32;

int32_t sub_14195aaf0(struct s_14195aaf0_0 *a1);
int8_t sub_14195ab20(struct s_14195ab20_0 *a1);

#ifdef __cplusplus
}
#endif
