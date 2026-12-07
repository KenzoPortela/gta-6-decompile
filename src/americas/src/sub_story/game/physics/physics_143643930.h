#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143643930_32 s_140001440_32
#define s_1436443d0_1 s_143643930_32
#define s_143643a30_32 s_143643930_33
#define s_1436443d0_32 s_143643930_33
#define s_1436439b0_32 s_1402ca680_2
#define s_1436439b0_33 s_140001440_32
#define s_1436439f0_0 s_141fd7460_1
#define s_143643a30_33 s_1400095e0_32
#define s_143643a30_34 s_140019090_34
#define s_143643a30_35 s_140261fe0_0
#define s_143643a30_36 s_14001a900_38
#define s_143643a30_38 s_140014650_34
#define s_143643a30_39 s_140057c80_38
#define s_143643a30_40 s_140057c80_38
#define s_143643a30_42 s_140067d10_33
#define s_143643a30_45 s_140014650_34
#define s_143643a30_46 s_140057c80_38
#define s_143643a30_50 s_140af54f0_36
#define s_143643a30_56 s_14103fbe0_54
#define s_143643a30_59 s_142d19db0_32
#define s_143643a30_60 s_14103fbe0_54
#define s_143643a30_62 s_140014650_34
#define s_143643a30_63 s_140057c80_38
#define s_143643a30_64 s_140057c80_38
#define s_143643a30_65 s_1400739a0_32
#define s_143643a30_66 s_14000c980_2
#define s_143644490_32 s_140001440_32

struct s_143643930_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643930_33) == 76, "");
struct s_143643a30_37 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_37) == 72, "");
struct s_143643a30_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            union { uint32_t f0x30_32; float f0x30_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_41) == 52, "");
struct s_143643a30_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_43) == 72, "");
struct s_143643a30_44 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_44) == 72, "");
struct s_143643a30_47 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_47) == 32, "");
struct s_143643a30_48 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_48) == 56, "");
struct s_143643a30_49 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_49) == 34, "");
struct s_143643a30_51 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_51) == 72, "");
struct s_143643a30_52 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_52) == 40, "");
struct s_143643a30_53 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_53) == 32, "");
struct s_143643a30_54 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_54) == 72, "");
struct s_143643a30_55 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_55) == 50, "");
struct s_143643a30_57 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_57) == 72, "");
struct s_143643a30_58 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_58) == 52, "");
struct s_143643a30_61 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643a30_61) == 72, "");
struct s_143644490_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644490_0) == 72, "");
struct s_143644490_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[44];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143644490_33) == 69, "");
#define s_143643a30_0 class_14647def0
#define s_1436443d0_0 class_14647def0

struct class_14647def0;
struct s_141fd7460_1;
struct s_140001440_32;
struct s_143644490_0;

uint64_t sub_1436439f0(struct s_1436439f0_0 *a1, uint32_t a2, float a3);
void sub_143643a30(struct class_14647def0 *a1);
void sub_1436443d0(struct class_14647def0 *a1, struct s_1436443d0_1 *a2);
int32_t sub_143644490(struct s_143644490_0 *a1);

#ifdef __cplusplus
}
#endif
