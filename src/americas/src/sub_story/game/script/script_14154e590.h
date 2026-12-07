#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154e590_32 s_1400016d0_33
#define s_14154e590_33 s_1400016d0_33
#define s_14154e590_34 s_1403e7e90_32
#define s_14154e590_35 s_1400cbc00_34
#define s_14154e590_36 s_140082570_33
#define s_14154e590_37 s_14006a130_0
#define s_14154e590_39 s_1400eedf0_33
#define s_14154e6c0_33 s_14000b5b0_33

struct s_14154e590_38 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e590_38) == 4592, "");
struct s_14154e6c0_32 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[14];
    uint8_t f0x146_8;
    uint8_t _pad_0x147[2];
    uint8_t f0x149_8;
    uint8_t _pad_0x14a[26];
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154e6c0_32) == 360, "");
#define s_14154e590_0 class_1466d89c0

struct class_1466d89c0;

int32_t sub_14154e590(struct class_1466d89c0 *a1);
int32_t sub_14154e6c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
