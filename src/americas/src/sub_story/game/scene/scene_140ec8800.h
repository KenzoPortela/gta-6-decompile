#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec8800_1 s_1400016d0_33
#define s_140ec8970_32 s_1400016d0_33
#define s_140ec8d90_0 s_1400016d0_33
#define s_140ec8e00_32 s_1400016d0_33
#define s_140ec8f70_33 s_1400016d0_33
#define s_140ec9070_1 s_1400016d0_33
#define s_140ec9070_33 s_1400016d0_33
#define s_140ec92e0_1 s_1400016d0_33
#define s_140ec92e0_32 s_1400016d0_33
#define s_140ec93e0_1 s_1400016d0_33
#define s_140ec93e0_32 s_1400016d0_33
#define s_140ec9a40_32 s_1400016d0_33
#define s_140ec8e00_0 s_14000af30_33
#define s_140ec8f70_0 s_14000af30_33
#define s_140ec9070_0 s_14000af30_33
#define s_140ec92e0_0 s_14000af30_33
#define s_140ec93e0_0 s_14000af30_33
#define s_140ec9a40_0 s_14000af30_33
#define s_140ec8970_34 s_140001440_34
#define s_140ec8970_36 s_140001440_34
#define s_140ec8970_37 s_140ec8970_35
#define s_140ec8ec0_32 s_140001440_32
#define s_140ec8f70_32 s_140001440_32
#define s_140ec8ff0_32 s_140586620_35
#define s_140ec8ff0_33 s_140001440_32
#define s_140ec8ff0_35 s_1402f1a40_47
#define s_140ec9070_32 s_140001440_32
#define s_140ec9070_34 s_140001440_32
#define s_140ec9070_38 s_140ec9070_36
#define s_140ec9070_39 s_140001440_32
#define s_140ec9070_40 s_140007210_32
#define s_140ec92e0_33 s_1402f1a40_35
#define s_140ec93e0_33 s_1400c87d0_33
#define s_140ec93e0_34 s_140003730_35
#define s_140ec93e0_35 s_140001440_34
#define s_140ec93e0_38 s_14000cce0_37
#define s_140ec93e0_39 s_14000cce0_38
#define s_140ec93e0_40 s_14000cce0_39
#define s_140ec93e0_41 s_14000cce0_40
#define s_140ec93e0_42 s_14000cce0_41
#define s_140ec93e0_43 s_14000cce0_39
#define s_140ec93e0_44 s_14000cce0_43
#define s_140ec9ad0_33 s_140ec93e0_36

struct s_140ec8970_33 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[64];
    uint32_t f0xb8_32;
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec8970_33) == 192, "");
struct s_140ec8970_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[1583];
    uint8_t f0x645_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec8970_35) == 1606, "");
struct s_140ec8ec0_16 {
    uint8_t _pad_0x0[3704];
    uint32_t f0xe78_32;
    uint8_t _pad_0xe7c[4];
    uint32_t f0xe80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec8ec0_16) == 3716, "");
struct s_140ec8ff0_34 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec8ff0_34) == 4264, "");
struct s_140ec9070_35 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[1904];
    uint32_t f0xe78_32;
    uint8_t _pad_0xe7c[4];
    uint32_t f0xe80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec9070_35) == 3716, "");
struct s_140ec9070_36 {
    uint8_t _pad_0x0[5657];
    uint8_t f0x1619_8;
    uint8_t _pad_0x161a[1654];
    uint32_t f0x1c90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec9070_36) == 7316, "");
struct s_140ec9070_37 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[1904];
    uint32_t f0xe78_32;
    uint8_t _pad_0xe7c[4];
    uint32_t f0xe80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec9070_37) == 3716, "");
struct s_140ec9070_41 {
    uint8_t _pad_0x0[4352];
    uint64_t f0x1100_64;
    uint64_t f0x1108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec9070_41) == 4368, "");
struct s_140ec93e0_36 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[187];
    uint8_t f0xd3_8;
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec93e0_36) == 213, "");
struct s_140ec93e0_37 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint16_t f0xc_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec93e0_37) == 14, "");
struct s_140ec9a40_33 {
    uint8_t _pad_0x0[1768];
    uint16_t f0x6e8_16;
    uint8_t _pad_0x6ea[10530];
    uint32_t f0x300c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec9a40_33) == 12304, "");
struct s_140ec9ad0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec9ad0_0) == 16, "");
struct s_140ec9ad0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec9ad0_32) == 24, "");
struct s_140ec9ad0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint16_t f0xc_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec9ad0_34) == 14, "");
#define s_140ec92e0_34 class_1463ca1c0
#define s_140ec8970_0 class_1466ccf00

struct class_1466ccf00;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140ec8ec0_16;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140ec9ad0_0;

uint64_t sub_140ec8970(struct class_1466ccf00 *a1, void *a2);
int8_t sub_140ec8d90(struct s_140ec8d90_0 *a1);
void sub_140ec8e00(struct class_1466ccf00 *a1, int32_t a2);
uint64_t sub_140ec8f70(struct class_1466ccf00 *a1);
int32_t sub_140ec8ff0(uint32_t a1, int32_t a2);
void sub_140ec9070(struct class_1466ccf00 *a1, struct s_140ec9070_1 *a2);
void sub_140ec92e0(struct class_1466ccf00 *a1, struct s_140ec92e0_1 *a2);
void sub_140ec93e0(struct class_1466ccf00 *a1, struct s_140ec93e0_1 *a2);
void sub_140ec9a40(struct class_1466ccf00 *a1, struct s_140ec93e0_1 *a2);
uint64_t sub_140ec9ad0(struct s_140ec9ad0_0 *a1, float a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
