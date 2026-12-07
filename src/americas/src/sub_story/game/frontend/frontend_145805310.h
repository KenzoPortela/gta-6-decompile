#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145805310_1 s_1419fbdd0_1

struct s_145805310_32 {
    uint8_t _pad_0x0[24936];
    uint8_t f0x6168_8;
    uint8_t _pad_0x6169[279];
    uint32_t f0x6280_32;
    uint32_t f0x6284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145805310_32) == 25224, "");

#define s_1419fc770_0 class_1461f5e90
struct class_1461f5e90;
struct s_1419fbdd0_1;

uint64_t sub_145805310(struct s_1419fc770_0 *a1, struct s_145805310_1 *a2);

#ifdef __cplusplus
}
#endif
