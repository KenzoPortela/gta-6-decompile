#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141425680_35 s_1400016d0_33
#define s_141425680_0 s_1401decb0_36
#define s_141425680_45 s_1401decb0_36
#define s_141425680_43 s_1407625d0_1
#define s_141425680_42 s_1407c0290_34
#define s_141425680_32 s_14004a9e0_33
#define s_141425680_33 s_14004a9e0_33
#define s_141425680_34 s_14001b020_1
#define s_141425680_37 s_14000cce0_41
#define s_141425680_39 s_1400095e0_35
#define s_141425680_40 s_140003fc0_0
#define s_141425680_46 s_1400019e0_34

struct s_141425680_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[100];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425680_1) == 120, "");
struct s_141425680_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425680_36) == 64, "");
struct s_141425680_44 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425680_44) == 16, "");
#define s_141425680_41 class_1463e5de0
#define s_141425680_38 class_146628a10

struct s_1401decb0_36;
struct s_141425680_1;

extern uint64_t g_148fe0ef0;

int32_t sub_141425680(struct s_141425680_0 *a1, struct s_141425680_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
