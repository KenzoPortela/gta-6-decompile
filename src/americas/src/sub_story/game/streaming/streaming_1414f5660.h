#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f5660_32 s_1400016d0_33
#define s_1414f5a10_33 s_1400016d0_33
#define s_1414f5a10_44 s_14002cd70_0
#define s_1414f5a10_41 s_1400b3550_1
#define s_1414f5920_0 s_1405334e0_39
#define s_1414f5a10_0 s_1405334e0_39
#define s_1414f5660_33 s_140003c30_33
#define s_1414f5780_1 s_1414f56d0_0
#define s_1414f5710_32 s_140001440_34
#define s_1414f5780_0 s_140003340_34
#define s_1414f5940_0 s_14003aff0_32
#define s_1414f5a10_35 s_140006c10_32
#define s_1414f5a10_37 s_14002eb40_36
#define s_1414f5a10_39 s_1400b1780_35
#define s_1414f5a10_40 s_140001000_32
#define s_1414f5a10_42 s_140007b80_0
#define s_1414f5a10_43 s_140001440_34
#define s_1414f5dc0_0 s_140003fc0_0

struct s_1414f5660_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[152];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5660_0) == 180, "");
struct s_1414f56d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f56d0_0) == 16, "");
struct s_1414f57c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint64_t f0x78_64;
            uint16_t f0x80_16;
            uint8_t _pad_0x82[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f57c0_0) == 132, "");
struct s_1414f5970_0 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5970_0) == 228, "");
struct s_1414f5a10_32 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[296];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5a10_32) == 416, "");
struct s_1414f5a10_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[760];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
    uint8_t _pad_0x332[6];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[3727];
    uint8_t f0x11cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5a10_36) == 4556, "");
struct s_1414f5a10_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5a10_38) == 24, "");
#define s_1414f5a10_34 class_1462e6510
#define s_1414f57c0_32 class_146628a10

struct s_1414f5660_0;
struct s_1414f56d0_0;
struct s_140003340_34;
struct s_1414f56d0_0;
struct s_1414f57c0_0;
struct s_1405334e0_39;
struct s_14003aff0_32;
struct s_1414f5970_0;
struct s_1405334e0_39;
struct s_140003fc0_0;

void sub_1414f5660(struct s_1414f5660_0 *a1);
void sub_1414f56c0(struct s_1414f57c0_0 *a1);
uint64_t sub_1414f56d0(struct s_1414f56d0_0 *a1);
void *sub_1414f5710(uint32_t a1);
uint64_t sub_1414f5780(struct s_1414f5780_0 *a1, struct s_1414f5780_1 *a2);
void sub_1414f57c0(struct s_1414f57c0_0 *a1);
void sub_1414f5920(struct s_1414f5920_0 *a1);
void sub_1414f5930(void *a1);
void sub_1414f5940(struct s_1414f5940_0 *a1);
uint64_t sub_1414f5970(struct s_1414f5970_0 *a1, uint32_t a2);
void sub_1414f5a10(struct s_1414f5a10_0 *a1);
uint64_t sub_1414f5dc0(struct s_1414f5dc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
