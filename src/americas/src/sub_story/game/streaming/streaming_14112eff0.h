#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14112eff0_1 s_1400016d0_33
#define s_14112eff0_32 s_1400b2bd0_32
#define s_14112eff0_34 s_14112eff0_33
#define s_14112eff0_35 s_1400b3230_40
#define s_14112eff0_36 s_1400b3230_40
#define s_14112eff0_37 s_1403c7ca0_33
#define s_14112eff0_38 s_1401ff050_33
#define s_14112eff0_40 s_1409e66c0_33
#define s_14112eff0_41 s_140026970_2

struct s_14112eff0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4136];
    uint8_t f0x1058_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112eff0_33) == 4185, "");
struct s_14112eff0_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112eff0_39) == 72, "");

struct s_1400016d0_33;

uint64_t sub_14112eff0(void *a1, struct s_14112eff0_1 *a2);
int32_t sub_14112f1a0(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
