#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7e490_0 s_1400016d0_33
#define s_141b7e490_3 s_14007c4d0_32
#define s_141b7e490_35 s_1400c87d0_33

struct s_141b7e490_34 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[137];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7e490_34) == 160, "");
#define s_141b7e490_32 class_146628a10
#define s_141b7e490_33 class_146628a10

struct s_1400016d0_33;
struct s_14007c4d0_32;

int32_t sub_141b7e490(struct s_141b7e490_0 *a1, void *a2, void *a3, struct s_141b7e490_3 *a4, uint8_t a5, uint8_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
