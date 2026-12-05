#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140643ac0_0 s_1400016d0_33
#define s_140643ac0_34 s_1400df830_33
#define s_140643ac0_35 s_1400df830_33

struct s_140643ac0_32 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
    uint8_t _pad_0x4a0[1233];
    uint8_t f0x971_8;
    uint8_t _pad_0x972[1235];
    uint8_t f0xe45_8;
    uint8_t _pad_0xe46[18];
    uint8_t f0xe58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643ac0_32) == 3673, "");
struct s_140643ac0_33 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643ac0_33) == 1184, "");

struct s_1400016d0_33;

int8_t sub_140643ac0(struct s_140643ac0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
