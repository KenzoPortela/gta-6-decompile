#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437d4f20_33 s_1400016d0_33
#define s_1437d55b0_44 s_14002ca80_1
#define s_1437d4f20_32 s_14002cd70_0
#define s_1437d55b0_0 s_1437d4f20_0
#define s_1437d4f20_34 s_140003340_34
#define s_1437d4f20_35 s_1401a5af0_34
#define s_1437d4f20_36 s_1400095a0_32
#define s_1437d4f20_38 s_140b19cc0_34
#define s_1437d55b0_32 s_140001550_32
#define s_1437d55b0_34 s_1400e7bc0_33
#define s_1437d55b0_36 s_140001550_33
#define s_1437d55b0_37 s_140007de0_32
#define s_1437d55b0_38 s_140050480_35
#define s_1437d55b0_42 s_1406a22b0_35
#define s_1437d55b0_43 s_140003340_34

struct s_1437d4f20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[148];
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[7];
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[4];
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[4];
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint8_t f0x11c_8;
            uint8_t f0x11d_8;
            uint8_t _pad_0x11e[34];
            uint32_t f0x140_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d4f20_0) == 324, "");
struct s_1437d4f20_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d4f20_37) == 341, "");
struct s_1437d4f20_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[312];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d4f20_39) == 376, "");
struct s_1437d55b0_35 {
    uint8_t _pad_0x0[4480];
    uint64_t f0x1180_64;
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[20];
    uint32_t f0x11a4_32;
    uint8_t _pad_0x11a8[216];
    uint32_t f0x1280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d55b0_35) == 4740, "");
struct s_1437d55b0_40 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[8];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d55b0_40) == 480, "");
struct s_1437d55b0_41 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d55b0_41) == 64, "");
struct s_1437d55b0_45 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d55b0_45) == 168, "");
struct s_1437d55b0_46 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d55b0_46) == 136, "");
#define s_1437d55b0_39 class_146208640
#define s_1437d55b0_33 class_146699e40

struct s_1437d4f20_0;
struct s_1437d4f20_0;

extern const v256_t g_146173820;

void sub_1437d4f20(struct s_1437d4f20_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint32_t a5, uint64_t a6);
uint64_t sub_1437d55b0(struct s_1437d55b0_0 *a1);

#ifdef __cplusplus
}
#endif
