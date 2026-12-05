#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b1f2e0_0 s_1400016d0_33
#define s_140b1f2e0_32 s_140001550_32
#define s_140b1f2e0_33 s_140082570_33
#define s_140b1f2e0_35 s_14008e7c0_32
#define s_140b1f2e0_38 s_1408d26f0_34
#define s_140b1f2e0_40 s_140001440_32
#define s_140b1f2e0_41 s_140082570_33
#define s_140b1f2e0_43 s_140003a10_33
#define s_140b1f2e0_44 s_140003fc0_33
#define s_140b1f2e0_46 s_140001440_32
#define s_140b1f2e0_48 s_140082570_33
#define s_140b1f2e0_49 s_140576e10_35
#define s_140b1f2e0_50 s_140001440_32
#define s_140b1f2e0_51 s_1400be700_32
#define s_140b1f2e0_52 s_14006a130_0
#define s_140b1f2e0_54 s_14000b5b0_33

struct s_140b1f2e0_34 {
    uint8_t _pad_0x0[753];
    uint8_t f0x2f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f2e0_34) == 754, "");
struct s_140b1f2e0_36 {
    uint8_t _pad_0x0[436];
    uint8_t f0x1b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f2e0_36) == 437, "");
struct s_140b1f2e0_37 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[1292];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f2e0_37) == 1624, "");
struct s_140b1f2e0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[33];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[98];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1360];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[128];
    uint32_t f0x678_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f2e0_39) == 1660, "");
struct s_140b1f2e0_42 {
    uint8_t _pad_0x0[2548];
    uint8_t f0x9f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f2e0_42) == 2549, "");
struct s_140b1f2e0_45 {
    uint8_t _pad_0x0[182];
    uint8_t f0xb6_8;
    uint8_t _pad_0xb7[1];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f2e0_45) == 185, "");
struct s_140b1f2e0_47 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1496];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f2e0_47) == 1528, "");
struct s_140b1f2e0_53 {
    uint8_t _pad_0x0[1288];
    uint32_t f0x508_32;
    uint8_t _pad_0x50c[1223];
    uint8_t f0x9d3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f2e0_53) == 2516, "");

struct s_1400016d0_33;

int8_t sub_140b1f2e0(struct s_140b1f2e0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
