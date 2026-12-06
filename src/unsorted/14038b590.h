#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038bd30_1 s_1400016d0_33

struct s_14038b5d0_1 {
    uint8_t _pad_0x0[7360];
    uint32_t f0x1cc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b5d0_1) == 7364, "");
struct s_14038b620_1 {
    uint8_t _pad_0x0[5620];
    uint32_t f0x15f4_32;
    uint8_t _pad_0x15f8[12];
    uint32_t f0x1604_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b620_1) == 5640, "");

struct class_1463cd210;
struct class_1463cd510;
struct s_14038b5d0_1;
struct s_14038b620_1;
struct s_1400016d0_33;

int32_t sub_14038b590(struct class_1463cd210 *a1, struct s_14038b620_1 *a2);
uint128_t sub_14038b5b0(void *a1);

#ifdef __cplusplus
}
#endif
