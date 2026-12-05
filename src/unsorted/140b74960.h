#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b74960_34 s_140003c30_33

struct s_140b74960_32 {
    uint8_t _pad_0x0[564];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[883];
    union { uint32_t f0x5a8_32; float f0x5a8_f32; };
    uint8_t _pad_0x5ac[64];
    union { uint32_t f0x5ec_32; float f0x5ec_f32; };
    uint8_t _pad_0x5f0[4];
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b74960_32) == 1528, "");
#define s_140b74960_0 class_1462e6510
#define s_140b74960_33 class_1463e5de0

#define s_140b74960_0 class_1462e6510
struct class_1462e6510;

int32_t sub_140b74960(struct s_140b74960_0 *a1);

#ifdef __cplusplus
}
#endif
