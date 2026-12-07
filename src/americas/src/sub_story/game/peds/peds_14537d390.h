#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14537d390_0 s_14098c490_0
#define s_14537d390_33 s_1400682f0_33
#define s_14537d390_34 s_1400682f0_33
#define s_14537d390_35 s_1401ce460_34
#define s_14537d390_36 s_1400682f0_33
#define s_14537d390_39 s_140036d30_32
#define s_14537d390_40 s_1400682f0_33
#define s_14537d390_41 s_1400dd220_36
#define s_14537d390_43 s_1400b8f40_32
#define s_14537d390_44 s_140040120_33
#define s_14537d390_45 s_1400065c0_32
#define s_14537d390_46 s_14004cb50_0
#define s_14537d390_47 s_140001550_33

struct s_14537d390_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[22];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537d390_32) == 50, "");
struct s_14537d390_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537d390_37) == 24, "");
struct s_14537d390_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[172];
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537d390_38) == 178, "");
struct s_14537d390_42 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537d390_42) == 10, "");

struct s_14098c490_0;

void sub_14537d390(struct s_14537d390_0 *a1);

#ifdef __cplusplus
}
#endif
