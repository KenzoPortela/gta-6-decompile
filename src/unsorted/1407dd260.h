#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407dd2d0_0 s_14016e410_2

struct s_1407dd270_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd270_32) == 184, "");

struct s_14016e410_2;

int8_t sub_1407dd260(void *a1, uint16_t a2);
int8_t sub_1407dd270(void *a1, uint16_t a2);
int8_t sub_1407dd2d0(struct s_1407dd2d0_0 *a1);

#ifdef __cplusplus
}
#endif
