#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145232c20_32 s_14002cd70_0
#define s_145232cf0_37 s_140049600_0
#define s_145232c20_0 s_1401f7500_45
#define s_145232cf0_32 s_1400778c0_32
#define s_145232cf0_34 s_1405c9a70_45
#define s_145232cf0_35 s_14518d3c0_41
#define s_145232cf0_36 s_1402c1e80_39
#define s_145232ff0_32 s_1400065c0_32

struct s_145232cf0_33 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145232cf0_33) == 248, "");

struct class_146535450;
struct class_146545240;
struct s_1401f7500_45;

uint64_t sub_145232c20(struct s_145232c20_0 *a1, void *a2, void *a3);
void class_146545240__vf42(struct class_146545240 *self);
uint64_t class_146545240__vf41(struct class_146545240 *self, void *a2);

#ifdef __cplusplus
}
#endif
