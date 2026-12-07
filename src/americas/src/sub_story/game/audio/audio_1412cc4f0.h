#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412cc4f0_33 s_1412cc4f0_32

struct s_1412cc4f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[6];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[16];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc4f0_32) == 29, "");
#define s_1412cc4f0_0 class_1465f82f0
#define s_1412cc740_0 class_1465f82f0

struct class_1465f82f0;
struct s_144fffa90_1;

int32_t sub_1412cc4f0(struct class_1465f82f0 *a1, struct s_144fffa90_1 *a2);
void sub_1412cc740(struct class_1465f82f0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
