#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0b990_32 s_1400155c0_0
#define s_141a0ba60_0 s_1400155c0_0
#define s_141a0b800_32 s_1409cd730_32
#define s_141a0ca30_0 s_140e39ba0_0
#define s_141a0b680_0 s_14139b230_0
#define s_141a0c140_0 s_141a0b200_32
#define s_141a0b680_1 s_1402150f0_33
#define s_141a0b680_32 s_140001550_32
#define s_141a0b680_33 s_140003a10_33
#define s_141a0b680_34 s_140aec460_34
#define s_141a0b680_35 s_140003a10_33
#define s_141a0b680_36 s_1404e20c0_32
#define s_141a0b680_37 s_140003a10_33
#define s_141a0b800_0 s_140123730_33
#define s_141a0b800_1 s_140040120_33
#define s_141a0bba0_0 s_140003fc0_0
#define s_141a0cb10_0 s_141a0bba0_0
#define s_141a0cb10_1 s_141a0bba0_0
#define s_141a0cbd0_0 s_141a0bba0_0
#define s_141a0bba0_1 s_1400095e0_32
#define s_141a0be30_0 s_1400056a0_0
#define s_141a0be30_1 s_14037f420_0
#define s_141a0c910_0 s_140214c90_1
#define s_141a0c910_1 s_14001b020_1
#define s_141a0c9a0_0 s_140214c90_1
#define s_141a0c9a0_1 s_141a0c9a0_0
#define s_141a0ca30_1 s_140058f30_0
#define s_141a0cd10_0 s_140145b90_0
#define s_1400155c0_0 s_1400056a0_0

struct s_141a0b200_0 {
    uint8_t _pad_0x0[78080];
    uint8_t f0x13100_8;
    uint8_t _pad_0x13101[7];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
    uint16_t f0x13112_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0b200_0) == 78100, "");
struct s_141a0b200_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[28];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[32];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint8_t f0x80_8;
            uint8_t _pad_0x81[7];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[28];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[16];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[34];
            uint16_t f0x22_16;
            uint8_t _pad1_0x24[28];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[104];
            uint64_t f0xb0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0b200_32) == 224, "");

struct s_141a0b200_0;
struct s_14139b230_0;
struct s_1402150f0_33;
struct s_140123730_33;
struct s_140040120_33;
struct s_1400056a0_0;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_1400056a0_0;
struct s_14037f420_0;
struct s_141a0b200_32;
struct s_140214c90_1;
struct s_14001b020_1;
struct s_140214c90_1;
struct s_140214c90_1;
struct s_140e39ba0_0;
struct s_140058f30_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140145b90_0;

uint64_t sub_141a0b200(struct s_141a0b200_0 *a1, int32_t a2);
struct s_141a0b680_0 *sub_141a0b680(struct s_141a0b680_0 *a1, struct s_141a0b680_1 *a2);
void sub_141a0b800(struct s_141a0b800_0 *a1, struct s_141a0b800_1 *a2);
void sub_141a0b990(void *a1, uint32_t a2);
void sub_141a0ba60(struct s_141a0ba60_0 *a1);
struct s_141a0bba0_0 *sub_141a0bba0(struct s_141a0bba0_0 *a1, struct s_141a0bba0_1 *a2);
struct s_141a0be30_0 *sub_141a0be30(struct s_141a0be30_0 *a1, struct s_141a0be30_1 *a2);
void sub_141a0c140(struct s_141a0c140_0 *a1, void *a2, uint64_t a3);
struct s_141a0c910_0 *sub_141a0c910(struct s_141a0c910_0 *a1, struct s_141a0c910_1 *a2);
struct s_141a0c9a0_0 *sub_141a0c9a0(struct s_141a0c9a0_0 *a1, struct s_141a0c9a0_1 *a2);
struct s_141a0ca30_0 *sub_141a0ca30(struct s_141a0ca30_0 *a1, struct s_141a0ca30_1 *a2);
struct s_141a0cb10_0 *sub_141a0cb10(struct s_141a0cb10_0 *a1, struct s_141a0cb10_1 *a2);
struct s_141a0cbd0_0 *sub_141a0cbd0(struct s_141a0cbd0_0 *a1);
void sub_141a0cd10(struct s_141a0cd10_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
