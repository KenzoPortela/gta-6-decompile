#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14144f960_0 {
    uint8_t _pad_0x0[30664];
    uint32_t f0x77c8_32;
    uint32_t f0x77cc_32;
    uint64_t f0x77d0_64;
    uint32_t f0x77d8_32;
    uint32_t f0x77dc_32;
    uint8_t _pad_0x77e0[4];
    uint32_t f0x77e4_32;
    uint64_t f0x77e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f960_0) == 30704, "");
#define s_14144f960_1 class_146393b60

struct class_146395130;
#define s_14144f960_1 class_146393b60
struct class_146393b60;

void sub_14144f960(struct class_146395130 *a1, struct s_14144f960_1 *a2);

#ifdef __cplusplus
}
#endif
