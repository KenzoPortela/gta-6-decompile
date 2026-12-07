#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141075af0_32 s_1409a05a0_34
#define s_141075b70_32 s_1400715f0_33

struct s_141075af0_33 {
    uint8_t _pad_0x0[4248];
    uint8_t f0x1098_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141075af0_33) == 4249, "");
struct s_141075b70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5571];
    uint8_t f0x15d3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141075b70_0) == 5588, "");
#define s_141075a60_0 class_146377600

#define s_141075a60_0 class_146377600
struct class_146377600;
struct s_141075b70_0;

uint64_t sub_141075a60(struct s_141075a60_0 *a1, uint8_t a2);
uint64_t sub_141075af0(uint64_t a1);
void sub_141075b70(struct s_141075b70_0 *a1);

#ifdef __cplusplus
}
#endif
