#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a7ef0_34 s_1400016d0_33
#define s_1414a85b0_0 s_1400016d0_33
#define s_1414a8b20_3 s_1400016d0_33
#define s_1414a95c0_0 s_1400016d0_33
#define s_1414a7ef0_33 s_140030be0_0
#define s_1414a7ef0_32 s_140160640_32
#define s_1414a8630_32 s_140160640_32
#define s_1414a85e0_0 s_1414a7ef0_0
#define s_1414a8630_0 s_1414a7ef0_0
#define s_1414a88c0_0 s_1414a7ef0_0
#define s_1414a8b20_0 s_1414a7ef0_0
#define s_1414a86c0_1 s_1414a7ef0_1
#define s_1414a88c0_1 s_1414a7ef0_1
#define s_1414a8b20_1 s_1414a7ef0_1
#define s_1414a86c0_32 s_1400095a0_32
#define s_1414a86c0_35 s_14010e990_37
#define s_1414a86c0_36 s_1400095a0_32
#define s_1414a86c0_39 s_14010e990_37
#define s_1414a88c0_32 s_1400fb700_33
#define s_1414a88c0_33 s_140007b80_0
#define s_1414a88c0_34 s_140007b80_0
#define s_1414a88c0_35 s_1400095a0_32
#define s_1414a88c0_38 s_14012c1f0_35
#define s_1414a8b20_32 s_140051d40_34
#define s_1414a8b20_37 s_1414a8b20_35
#define s_1414a8b20_38 s_1414a8b20_34
#define s_1414a8b20_40 s_1414a8b20_35
#define s_1414a8b20_44 s_1414a8b20_41
#define s_1414a95c0_1 s_140001440_32
#define s_1414a95c0_32 s_140001550_32
#define s_1414a95c0_33 s_140003a10_33
#define s_1414a95c0_34 s_140038eb0_34
#define s_1450bc1b0_1 s_1400016d0_33

struct s_1414a7ef0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[64];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[8];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[23];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7ef0_0) == 160, "");
struct s_1414a7ef0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint16_t f0x46_16;
            uint64_t f0x48_64;
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7ef0_1) == 88, "");
struct s_1414a86c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a86c0_0) == 88, "");
struct s_1414a86c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a86c0_33) == 16, "");
struct s_1414a86c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a86c0_34) == 40, "");
struct s_1414a86c0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a86c0_37) == 16, "");
struct s_1414a86c0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a86c0_38) == 40, "");
struct s_1414a88c0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a88c0_36) == 16, "");
struct s_1414a88c0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a88c0_37) == 40, "");
struct s_1414a88c0_39 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a88c0_39) == 160, "");
struct s_1414a8b20_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1616];
            uint32_t f0x650_32;
            uint32_t f0x654_32;
            uint32_t f0x658_32;
            uint8_t _pad_0x65c[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1616];
            uint64_t f0x650_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1621];
            uint64_t f0x655_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b20_33) == 1629, "");
struct s_1414a8b20_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b20_34) == 32, "");
struct s_1414a8b20_35 {
    uint8_t _pad_0x0[1600];
    uint32_t f0x640_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b20_35) == 1604, "");
struct s_1414a8b20_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b20_36) == 32, "");
struct s_1414a8b20_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b20_39) == 32, "");
struct s_1414a8b20_41 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b20_41) == 32, "");
struct s_1414a8b20_42 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b20_42) == 32, "");
struct s_1414a8b20_43 {
    uint8_t _pad_0x0[1628];
    uint8_t f0x65c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b20_43) == 1629, "");
struct s_1414a95c0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3136];
            uint32_t f0xc40_32;
            uint8_t _pad_0xc44[964];
            uint8_t f0x1008_8;
            uint8_t f0x1009_8;
            uint8_t _pad_0x100a[9136];
            uint8_t f0x33ba_8;
            uint8_t f0x33bb_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13242];
            uint16_t f0x33ba_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a95c0_35) == 13244, "");

struct s_1414a7ef0_0;
struct s_1414a7ef0_1;
struct s_1400016d0_33;
struct s_1414a7ef0_0;
struct s_1414a7ef0_0;
struct s_1414a86c0_0;
struct s_1414a7ef0_1;
struct s_1414a7ef0_0;
struct s_1414a7ef0_1;
struct s_1414a7ef0_0;
struct s_1414a7ef0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;

extern uint32_t g_148fe6410;

void sub_1414a7ef0(struct s_1414a7ef0_0 *a1, struct s_1414a7ef0_1 *a2, uint128_t a3);
void *sub_1414a85b0(struct s_1414a85b0_0 *a1);
void sub_1414a85e0(struct s_1414a85e0_0 *a1);
void sub_1414a8630(struct s_1414a8630_0 *a1, struct s_1450bc1b0_1 *a2);
int8_t sub_1414a86c0(struct s_1414a86c0_0 *a1, struct s_1414a86c0_1 *a2);
void sub_1414a88c0(struct s_1414a88c0_0 *a1, struct s_1414a88c0_1 *a2);
void sub_1414a8b20(struct s_1414a8b20_0 *a1, struct s_1414a8b20_1 *a2, uint128_t a3, struct s_1414a8b20_3 *a4, uint8_t a5, uint32_t a6, uint32_t a7);
void sub_1414a95c0(struct s_1414a95c0_0 *a1, struct s_1414a95c0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
