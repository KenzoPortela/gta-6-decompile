#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403092b0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403092b0_1) == 24, "");
#define s_1403092b0_0 class_146401c40

#define s_1403092b0_0 class_146401c40
struct class_146401c40;
struct s_1403092b0_1;

int8_t sub_1403092b0(struct s_1403092b0_0 *a1, struct s_1403092b0_1 *a2);

#ifdef __cplusplus
}
#endif
