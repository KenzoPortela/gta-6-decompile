#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402b1000_1 s_14006a390_1
#define s_1402af490_36 s_1400044d0_32
#define s_1402af490_37 s_1400044d0_32
#define s_1402af490_38 s_140003730_35
#define s_1402af490_40 s_1400525e0_33
#define s_1402af490_41 s_140040610_33
#define s_1402af490_42 s_140096f50_50
#define s_1402af490_43 s_140004850_16
#define s_1402af490_45 s_140003730_35
#define s_1402af490_46 s_14000b0e0_35
#define s_1402af490_47 s_14000e2a0_37
#define s_1402af490_48 s_14000b0e0_35
#define s_1402af490_49 s_14000e2a0_37
#define s_1402af490_50 s_1400f9050_37
#define s_1402af490_51 s_140247060_32
#define s_1402af490_52 s_1400044d0_32
#define s_1402af490_53 s_140003730_35
#define s_1402af490_54 s_1400525e0_33
#define s_1402af490_55 s_140057c80_38
#define s_1402af490_61 s_140101200_32
#define s_1402af490_63 s_1401a26c0_32
#define s_1402af490_64 s_1400525e0_33
#define s_1402af490_65 s_1400525e0_33
#define s_1402af490_66 s_140004850_16
#define s_1402af490_67 s_14000b830_32
#define s_1402af490_69 s_140096f50_50
#define s_1402b1000_2 s_140050480_35
#define s_1402b1400_0 s_1402b1050_0

struct s_1402af490_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[62];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_32) == 74, "");
struct s_1402af490_33 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[36];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[28];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_33) == 173, "");
struct s_1402af490_34 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[42];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_34) == 71, "");
struct s_1402af490_35 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_35) == 169, "");
struct s_1402af490_39 {
    uint8_t _pad_0x0[172];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_39) == 173, "");
struct s_1402af490_44 {
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_44) == 169, "");
struct s_1402af490_56 {
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_56) == 144, "");
struct s_1402af490_57 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_57) == 20, "");
struct s_1402af490_58 {
    uint8_t _pad_0x0[132];
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_58) == 140, "");
struct s_1402af490_59 {
    uint8_t _pad_0x0[171];
    uint8_t f0xab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_59) == 172, "");
struct s_1402af490_60 {
    uint8_t _pad_0x0[71];
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_60) == 72, "");
struct s_1402af490_62 {
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_62) == 132, "");
struct s_1402af490_68 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af490_68) == 104, "");
struct s_1402b1050_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[34];
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t f0x48_8;
            uint8_t f0x49_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint16_t f0x1c_16;
            uint8_t _pad1_0x1e[34];
            uint64_t f0x40_64;
            uint16_t f0x48_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1050_0) == 74, "");

struct s_14006a390_1;
struct s_140050480_35;
struct s_1402b1050_0;
struct s_1402b1050_0;

extern const uint8_t g_146472720[];

void sub_1402af490(uint32_t a1, void *a2, int32_t a3);
uint64_t sub_1402b1000(void *a1, struct s_1402b1000_1 *a2, struct s_1402b1000_2 *a3);
int32_t sub_1402b1050(struct s_1402b1050_0 *a1);
int8_t sub_1402b1400(struct s_1402b1400_0 *a1);

#ifdef __cplusplus
}
#endif
