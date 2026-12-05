#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100e180_32 s_1400016d0_33
#define s_14100e3e0_1 s_1400016d0_33
#define s_14100e180_1 s_1400b2cf0_1
#define s_14100e3e0_2 s_1400b2cf0_1
#define s_14100e590_0 s_1400b2cf0_1
#define s_14100e3e0_36 s_1400b2cf0_34
#define s_14100e590_1 s_140a482b0_1
#define s_14100e590_32 s_140a482b0_32
#define s_14100e180_33 s_1400095a0_32
#define s_14100e180_34 s_14044d9e0_33
#define s_14100e180_36 s_1400ca040_32
#define s_14100e3e0_33 s_140057c80_38
#define s_14100e3e0_35 s_14018d010_32
#define s_14100e3e0_42 s_1401af390_32
#define s_14100e590_33 s_140008a30_3

struct s_14100e180_35 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e180_35) == 280, "");
struct s_14100e3e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e3e0_32) == 24, "");
struct s_14100e3e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e3e0_34) == 24, "");
struct s_14100e3e0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e3e0_37) == 37, "");
struct s_14100e3e0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e3e0_38) == 48, "");
struct s_14100e3e0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e3e0_39) == 40, "");
struct s_14100e3e0_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e3e0_40) == 156, "");
struct s_14100e3e0_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[796];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[5];
    uint8_t f0x3c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e3e0_41) == 962, "");

struct s_1400b2cf0_1;
struct s_1400016d0_33;
struct s_1400b2cf0_1;
struct s_1400b2cf0_1;
struct s_140a482b0_1;

float sub_14100e180(uint64_t a1, struct s_14100e180_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8);
void *sub_14100e3d0(void *a1, uint8_t a2);
int8_t sub_14100e3e0(uint64_t a1, struct s_14100e3e0_1 *a2, struct s_14100e3e0_2 *a3, uint32_t a4, uint64_t a5);
float sub_14100e590(struct s_14100e590_0 *a1, struct s_14100e590_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
