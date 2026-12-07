#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422cf390_33 s_140c9ef60_32

struct s_1422cf390_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[568];
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422cf390_32) == 588, "");

struct class_14619ca50;

extern uint32_t g_146850170;

int8_t class_14619ca50__vf1(uint64_t a1, void *a2);
void *class_14619ca50__vf2(uint64_t a1, void *a2);
int8_t sub_1422cf390(uint8_t a1, uint32_t a2);
void sub_1422cf3c0(void *a1);

#ifdef __cplusplus
}
#endif
