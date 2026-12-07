#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c7d840_32 s_14023f840_35
#define s_144c7d840_33 s_14050c850_32
#define s_144c7d930_0 s_140051d40_34
#define s_144c7d930_32 s_140082570_33
#define s_144c7d930_34 s_140378240_35
#define s_144c7d930_35 s_1402c1e80_39

struct s_144c7d840_34 {
    uint8_t _pad_0x0[2859];
    uint8_t f0xb2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7d840_34) == 2860, "");
struct s_144c7d930_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[176];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7d930_33) == 212, "");

struct class_146701cc0;
struct s_140051d40_34;

void *sub_144c7d930(struct s_144c7d930_0 *a1, void *a2);
int8_t sub_144c7da10(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
