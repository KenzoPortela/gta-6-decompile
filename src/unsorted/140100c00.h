#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140100c00_0 s_1400016d0_33
#define s_140100c00_1 s_1400016d0_33
#define s_140100c00_33 s_140073c90_0
#define s_140100c00_34 s_140073c90_33
#define s_140100c00_32 s_140049890_34
#define s_140100c00_35 s_14005b720_35
#define s_140100c00_37 s_140049890_33
#define s_140100c00_41 s_1400535c0_34
#define s_140100c00_42 s_140001440_32

struct s_140100c00_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140100c00_36) == 282, "");
struct s_140100c00_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140100c00_38) == 48, "");
struct s_140100c00_39 {
    uint8_t _pad_0x0[868];
    uint8_t f0x364_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140100c00_39) == 869, "");
struct s_140100c00_40 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[580];
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140100c00_40) == 936, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_140100c00(struct s_140100c00_0 *a1, struct s_140100c00_1 *a2);

#ifdef __cplusplus
}
#endif
