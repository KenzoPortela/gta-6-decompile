#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b04600_33 s_1400016d0_33
#define s_144b04600_32 s_140001550_32
#define s_144b04600_36 s_140003a10_33
#define s_144b04600_37 s_140003fc0_33
#define s_144b04600_38 s_140066da0_33

struct s_144b04600_34 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
    uint8_t _pad_0x1e70[192];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b04600_34) == 7992, "");
#define s_144b04600_0 class_1463ca1c0
#define s_144b04600_35 class_146628a10

struct class_1466d3810;

void sub_144b04600(struct class_1466d3810 *a1);

#ifdef __cplusplus
}
#endif
