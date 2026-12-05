#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140133020_1 s_1400016d0_33
#define s_140133020_0 s_140132450_0
#define s_140080650_2 s_1400016d0_33

struct s_140133020_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140133020_3) == 13, "");
struct s_140133020_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[72];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140133020_32) == 85, "");

struct s_1400016d0_33;
struct s_140132450_0;
struct s_1400016d0_33;
struct s_140133020_3;

int8_t sub_140133020(struct s_140133020_0 *a1, struct s_140133020_1 *a2, struct s_140080650_2 *a3, struct s_140133020_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
