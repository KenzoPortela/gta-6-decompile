#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435ef9a0_0 s_1400016d0_33
#define s_1435ef9a0_1 s_1400016d0_33
#define s_1435efa80_1 s_1400016d0_33
#define s_1435efa80_2 s_1400016d0_33
#define s_1435efa80_33 s_1402f5410_3
#define s_1435efa80_34 s_1402f5410_3
#define s_1435efa80_3 s_14032e030_1
#define s_1435ef9a0_32 s_1402f1900_33
#define s_1435ef9a0_33 s_140082520_32
#define s_1435efa80_36 s_140b402d0_40
#define s_1435efa80_38 s_1402ce690_34
#define s_1435efa80_39 s_140103c40_37
#define s_1435efa80_40 s_140103c40_37
#define s_1435efa80_41 s_140014c20_0
#define s_1435efa80_42 s_140103c40_37
#define s_1435efa80_43 s_140103c40_37
#define s_1435efa80_44 s_14000b0e0_35
#define s_1435efa80_45 s_140271470_45
#define s_1435efa80_46 s_1402af490_60
#define s_1435efa80_47 s_140103c40_37
#define s_1435efa80_48 s_140271470_45
#define s_1435efa80_49 s_140004220_32
#define s_1435efa80_50 s_1402af490_56
#define s_1435effb0_0 s_140069d60_32
#define s_1435effb0_2 s_140069d60_32

struct s_1435efa80_0 {
    uint8_t _pad_0x0[1876];
    uint32_t f0x754_32;
    uint8_t _pad_0x758[1160];
    uint32_t f0xbe0_32;
    uint8_t _pad_0xbe4[8];
    uint32_t f0xbec_32;
    uint8_t _pad_0xbf0[88];
    uint8_t f0xc48_8;
    uint8_t _pad_0xc49[18];
    uint8_t f0xc5b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435efa80_0) == 3164, "");
struct s_1435efa80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435efa80_32) == 41, "");
struct s_1435efa80_35 {
    uint8_t _pad_0x0[464];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[1137];
    uint8_t f0x645_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435efa80_35) == 1606, "");
struct s_1435efa80_37 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[36];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435efa80_37) == 144, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1435efa80_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14032e030_1;
struct s_140069d60_32;
struct s_140069d60_32;

int8_t sub_1435ef9a0(struct s_1435ef9a0_0 *a1, struct s_1435ef9a0_1 *a2, void *a3, void *a4);
void *sub_1435efa80(struct s_1435efa80_0 *a1, struct s_1435efa80_1 *a2, struct s_1435efa80_2 *a3, struct s_1435efa80_3 *a4, uint64_t a5);
int8_t sub_1435eff90(uint32_t a1, uint8_t a2, uint16_t a3);
int8_t sub_1435effb0(struct s_1435effb0_0 *a1, uint8_t a2, struct s_1435effb0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
