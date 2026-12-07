#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143fb4bd0_33 s_1400ff250_0

struct s_143fb4bd0_0 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[141];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143fb4bd0_0) == 156, "");
#define s_143fb4bd0_32 class_146186300

struct s_143fb4bd0_0;

int8_t sub_143fb4bd0(struct s_143fb4bd0_0 *a1);

#ifdef __cplusplus
}
#endif
