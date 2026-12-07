#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416553b0_0 s_1400016d0_33
#define s_1416553b0_37 s_140423a80_1
#define s_1416553b0_32 s_1400019e0_34
#define s_1416553b0_33 s_14000b5b0_33

struct s_1416553b0_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[5];
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[2];
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416553b0_34) == 114, "");
struct s_1416553b0_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[21];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416553b0_36) == 110, "");
struct s_1416553b0_38 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[44];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[1];
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[2];
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416553b0_38) == 114, "");
#define s_1416553b0_35 class_1463e5de0

struct s_1400016d0_33;

extern const v256_t g_14615fc60;
extern uint8_t g_147661228[];
extern uint64_t g_147661230;
extern uint8_t g_147662778[];

int32_t sub_1416553b0(struct s_1416553b0_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
