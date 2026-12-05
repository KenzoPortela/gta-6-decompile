#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b7ac40_1 s_1400016d0_33
#define s_140b7ac40_0 s_1405a6a00_1
#define s_140b7ac40_32 s_140025f40_2
#define s_140784fa0_1 s_1400016d0_33

struct s_140b7ac40_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[1];
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7ac40_33) == 31, "");
#define s_140b7ac40_34 class_1463e5de0

struct s_1400016d0_33;
struct s_1405a6a00_1;
struct s_1400016d0_33;

uint64_t sub_140b7ac40(struct s_140b7ac40_0 *a1, struct s_140b7ac40_1 *a2, struct s_140784fa0_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint64_t a13, uint64_t a14, uint64_t a15);

#ifdef __cplusplus
}
#endif
