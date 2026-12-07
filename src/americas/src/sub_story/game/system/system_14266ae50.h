#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14266ae50_33 s_1400016d0_33
#define s_14266ae50_0 s_141089140_1
#define s_14266ae50_42 s_141089140_1
#define s_14266ae50_32 s_140001550_32
#define s_14266ae50_34 s_140001440_32
#define s_14266ae50_36 s_1400b3550_77
#define s_14266ae50_37 s_14000bb80_34
#define s_14266ae50_38 s_140f770d0_45
#define s_14266ae50_39 s_140003a10_33
#define s_14266ae50_40 s_14001a000_35
#define s_14266ae50_41 s_140003a10_33
#define s_141089140_1 s_140123730_33

struct s_14266ae50_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266ae50_35) == 48, "");

struct s_140123730_33;

void sub_14266ae50(struct s_14266ae50_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
