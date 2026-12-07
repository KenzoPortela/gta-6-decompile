#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d06650_1 s_1401013c0_1
#define s_142d06650_33 s_1400b5480_35
#define s_142d06650_34 s_140001000_32

struct s_142d06650_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[50];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d06650_0) == 84, "");
#define s_142d06650_32 class_1462e6510

struct s_142d06650_0;
struct s_1401013c0_1;

int32_t sub_142d06650(struct s_142d06650_0 *a1, struct s_142d06650_1 *a2);

#ifdef __cplusplus
}
#endif
