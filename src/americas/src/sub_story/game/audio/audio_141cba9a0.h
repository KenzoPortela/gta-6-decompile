#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cba9a0_32 s_140bea030_0
#define s_141cba9a0_34 s_140aa81a0_35
#define s_141cba9a0_36 s_14038b490_33

struct s_141cba9a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[55];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cba9a0_0) == 76, "");
#define s_141cba9a0_33 class_1461f6560
#define s_141cba9a0_35 class_146628a10

struct s_141cba9a0_0;

int32_t sub_141cba9a0(struct s_141cba9a0_0 *a1);

#ifdef __cplusplus
}
#endif
