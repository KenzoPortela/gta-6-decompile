#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140da9860_0 s_1401eaba0_0
#define s_140da98f0_0 s_1401eaba0_0
#define s_140da9ae0_0 s_1401eaba0_0
#define s_140da9c80_0 s_1401eaba0_0
#define s_140daa140_0 s_1401eaba0_0
#define s_140daa380_0 s_1401eaba0_0
#define s_140daa660_0 s_1401eaba0_0
#define s_140daa740_0 s_1401eaba0_0
#define s_140da9860_32 s_1401eac40_0
#define s_140da98f0_34 s_1401eac40_0
#define s_140da98f0_32 s_1401eae70_32
#define s_140da9ae0_32 s_1401eae70_32
#define s_140da9c80_35 s_1401eae70_32
#define s_140daa140_32 s_1401eae70_32
#define s_140daa380_34 s_1401eae70_32
#define s_140daa740_32 s_1401eae70_32
#define s_140da98f0_35 s_14047fa70_0
#define s_140daa380_32 s_14047fa70_0
#define s_140daa740_34 s_14047fa70_0
#define s_140daa380_33 s_1404832b0_32
#define s_140da98f0_36 s_14048a690_36
#define s_140daa740_35 s_14048a690_36
#define s_140da98f0_33 s_140001440_32
#define s_140da9ae0_33 s_140001440_32
#define s_140da9ae0_34 s_140001550_33
#define s_140da9c80_32 s_140049890_33
#define s_140da9c80_33 s_140014c20_0
#define s_140daa230_0 s_140da9c80_34
#define s_140daa0e0_0 s_140121f20_32
#define s_140daa100_0 s_140218690_34
#define s_140daa120_0 s_14002dec0_36
#define s_140daa140_33 s_140001440_32
#define s_140daa1b0_1 s_140003340_34
#define s_140daa1b0_32 s_140001440_32
#define s_140daa1b0_34 s_14020bbd0_32
#define s_140daa230_32 s_1400019e0_34
#define s_140daa230_33 s_1400019e0_34
#define s_140daa5f0_0 s_1400b7600_35
#define s_140daa5f0_32 s_1400f9050_37
#define s_140daa660_1 s_140001550_33
#define s_140daa740_1 s_140005030_32
#define s_140daa740_33 s_140001440_32

struct s_140da98c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[96];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[23];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[52];
    uint64_t f0x124_64;
    uint8_t _pad_0x12c[4];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[8];
    uint64_t f0x139_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da98c0_0) == 321, "");
struct s_140da9ae0_35 {
    uint8_t _pad_0x0[6148];
    uint32_t f0x1804_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9ae0_35) == 6152, "");
struct s_140da9c80_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[68];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[32];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[24];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[32];
            uint64_t f0x120_64;
            uint16_t f0x128_16;
            uint16_t f0x12a_16;
            uint8_t _pad_0x12c[4];
            uint64_t f0x130_64;
            uint16_t f0x138_16;
            uint16_t f0x13a_16;
            uint8_t _pad_0x13c[4];
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[4];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[296];
            uint32_t f0x128_32;
            uint8_t _pad1_0x12c[12];
            uint32_t f0x138_32;
            uint8_t _pad1_0x13c[27];
            uint32_t f0x157_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9c80_34) == 347, "");
struct s_140daa1b0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa1b0_33) == 144, "");
struct s_140daa230_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa230_1) == 42, "");
struct s_140daa380_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daa380_35) == 32, "");

struct s_1401eaba0_0;
struct s_140da98c0_0;
struct s_1401eaba0_0;
struct s_1401eaba0_0;
struct s_1401eaba0_0;
struct s_140121f20_32;
struct s_140218690_34;
struct s_14002dec0_36;
struct s_1401eaba0_0;
struct s_140003340_34;
struct s_140da9c80_34;
struct s_140daa230_1;
struct s_1401eaba0_0;
struct s_1400b7600_35;
struct s_1401eaba0_0;
struct s_140001550_33;
struct s_1401eaba0_0;
struct s_140005030_32;

extern uint64_t g_148568420;

void sub_140da9860(struct s_140da9860_0 *a1);
void sub_140da98c0(struct s_140da98c0_0 *a1);
void sub_140da98f0(struct s_140da98f0_0 *a1);
void sub_140da9ae0(struct s_140da9ae0_0 *a1);
void sub_140da9c80(struct s_140da9c80_0 *a1);
void *sub_140daa090(void *a1, void *a2);
void *sub_140daa0a0(void *a1, void *a2);
void *sub_140daa0b0(void *a1, void *a2);
void *sub_140daa0c0(void *a1, void *a2);
void *sub_140daa0d0(void *a1, void *a2);
void sub_140daa0e0(struct s_140daa0e0_0 *a1, uint32_t a2);
void sub_140daa100(struct s_140daa100_0 *a1, uint32_t a2);
void sub_140daa120(struct s_140daa120_0 *a1, uint32_t a2);
int8_t sub_140daa140(struct s_140daa140_0 *a1);
uint64_t sub_140daa1b0(uint64_t a1, struct s_140daa1b0_1 *a2);
struct s_140daa230_0 *sub_140daa230(struct s_140daa230_0 *a1, struct s_140daa230_1 *a2, void *a3, void *a4);
void sub_140daa380(struct s_140daa380_0 *a1);
void sub_140daa5f0(struct s_140daa5f0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_140daa660(struct s_140daa660_0 *a1, struct s_140daa660_1 *a2);
void sub_140daa740(struct s_140daa740_0 *a1, struct s_140daa740_1 *a2, int32_t a3, uint32_t a4, uint64_t a5);
int32_t sub_140daa8a0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
