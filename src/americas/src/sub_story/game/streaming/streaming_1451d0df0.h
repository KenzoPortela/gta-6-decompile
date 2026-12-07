#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d0df0_0 s_1400016d0_33
#define s_1451d0df0_32 s_1418eba70_40
#define s_1451d0df0_33 s_14003e200_32
#define s_1451d0df0_35 s_142f0ae40_32
#define s_1451d0df0_38 s_14003e200_32
#define s_1451d0df0_39 s_1451d0df0_34

struct s_1451d0df0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d0df0_34) == 58, "");
struct s_1451d0df0_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d0df0_36) == 34, "");
struct s_1451d0df0_37 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d0df0_37) == 48, "");

struct s_1400016d0_33;

int8_t sub_1451d0df0(struct s_1451d0df0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
