#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430193b0_1 s_1400016d0_33
#define s_1430193b0_0 s_14000e2a0_36
#define s_1430193b0_32 s_140051d40_34

struct s_1430193b0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[72];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430193b0_33) == 160, "");

struct s_14000e2a0_36;
struct s_1400016d0_33;

int8_t sub_1430193b0(struct s_1430193b0_0 *a1, struct s_1430193b0_1 *a2);

#ifdef __cplusplus
}
#endif
