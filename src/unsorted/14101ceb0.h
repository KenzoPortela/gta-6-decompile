#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14101ceb0_32 s_1400016d0_33
#define s_14101ceb0_33 s_14002fc40_0
#define s_14101ceb0_35 s_140003340_34
#define s_14101ceb0_37 s_14089fe00_33
#define s_14101ceb0_38 s_1405aa280_36
#define s_14101ceb0_39 s_140003340_34
#define s_14101ceb0_40 s_140003340_34
#define s_14101ceb0_41 s_140003340_34
#define s_14101ceb0_42 s_140002b30_32
#define s_14101ceb0_43 s_140003340_34
#define s_14101ceb0_44 s_1401f7500_71
#define s_14101ceb0_46 s_1401f7500_71
#define s_14101ceb0_47 s_1401f7500_47
#define s_14101ceb0_48 s_1403ead10_0
#define s_14101ceb0_49 s_1401f7500_71
#define s_14320a1d0_0 s_1400044d0_16

struct s_14101ceb0_36 {
    uint8_t _pad_0x0[3680];
    uint8_t f0xe60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101ceb0_36) == 3681, "");
struct s_14101ceb0_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101ceb0_45) == 251, "");
#define s_14101ceb0_0 class_1463afad0
#define s_14101ceb0_34 class_14653e240

struct class_1466503a0;
struct s_1400044d0_16;

struct s_14320a1d0_0 *sub_14101ceb0(struct class_1466503a0 *a1, struct s_14320a1d0_0 *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
