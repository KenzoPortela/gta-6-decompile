#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e18b0_0 s_1400016d0_33
#define s_1450e18b0_33 s_1400012a0_0
#define s_1450e18b0_34 s_14005b270_35
#define s_1450e1ac0_32 s_1401f7500_47

struct s_1450e18b0_32 {
    uint8_t _pad_0x0[1248];
    uint32_t f0x4e0_32;
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[92];
    uint32_t f0x544_32;
    uint8_t _pad_0x548[15];
    uint8_t f0x557_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e18b0_32) == 1368, "");

struct s_1400016d0_33;

uint64_t sub_1450e18b0(struct s_1450e18b0_0 *a1);
int8_t sub_1450e1ac0(uint32_t a1);
int32_t sub_1450e1af0(uint32_t a1);

#ifdef __cplusplus
}
#endif
