#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405752d0_0 s_1400016d0_33
#define s_140574e10_32 s_1400ff240_0
#define s_140574e10_34 s_1400df830_33
#define s_140574e10_35 s_140061300_0
#define s_140574e10_37 s_140001440_32
#define s_140574e10_38 s_14004a9e0_33
#define s_140574e10_39 s_1400f3720_54
#define s_140574e10_40 s_14004a9e0_33
#define s_140574e10_42 s_140003c30_33
#define s_140574e10_43 s_1400778c0_32
#define s_1405752d0_33 s_1400f3720_51
#define s_1405752d0_34 s_1400e7bc0_33

struct s_140574e10_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574e10_33) == 64, "");
struct s_140574e10_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[223];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574e10_36) == 248, "");
struct s_140574e10_41 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[56];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574e10_41) == 116, "");
struct s_140575230_32 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140575230_32) == 544, "");
struct s_140575280_32 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140575280_32) == 432, "");
struct s_1405752d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[67];
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t _pad_0x58[100];
            uint8_t f0xbc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405752d0_32) == 189, "");
struct s_1405752d0_35 {
    uint8_t _pad_0x0[4505];
    uint8_t f0x1199_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405752d0_35) == 4506, "");

struct class_1461f7650;

void *sub_140575230(uint32_t a1);
void *sub_140575280(uint32_t a1);
int32_t sub_1405752d0(struct class_1461f7650 *a1);

#ifdef __cplusplus
}
#endif
