#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401be7e0_38 s_140003c30_33
#define s_1401be7e0_45 s_140003c30_33
#define s_1401bf290_33 s_140003c30_33
#define s_1401bf290_35 s_140003c30_33
#define s_1401bf290_37 s_140003fc0_0
#define s_1401bf290_39 s_140003c30_33
#define s_1401bf290_41 s_140003c30_33
#define s_1401bf290_42 s_1401be7e0_44
#define s_1401bf290_45 s_140003c30_33
#define s_1401bf290_47 s_140003c30_33

struct s_1401be7e0_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_3) == 16, "");
struct s_1401be7e0_32 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[19];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_32) == 72, "");
struct s_1401be7e0_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[256];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_33) == 312, "");
struct s_1401be7e0_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_34) == 88, "");
struct s_1401be7e0_35 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_35) == 15, "");
struct s_1401be7e0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[92];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_36) == 124, "");
struct s_1401be7e0_37 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_37) == 72, "");
struct s_1401be7e0_39 {
    uint8_t _pad_0x0[629];
    uint8_t f0x275_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_39) == 630, "");
struct s_1401be7e0_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_40) == 2, "");
struct s_1401be7e0_41 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_41) == 600, "");
struct s_1401be7e0_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[140];
    uint16_t f0xb4_16;
    uint8_t f0xb6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_42) == 183, "");
struct s_1401be7e0_43 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_43) == 72, "");
struct s_1401be7e0_44 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401be7e0_44) == 76, "");
struct s_1401bf290_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[152];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[12];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[296];
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint8_t _pad_0x238[24];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[29];
    uint8_t f0x275_8;
    uint8_t _pad_0x276[4];
    uint8_t f0x27a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bf290_0) == 635, "");
struct s_1401bf290_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bf290_1) == 16, "");
struct s_1401bf290_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bf290_32) == 72, "");
struct s_1401bf290_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bf290_34) == 72, "");
struct s_1401bf290_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bf290_36) == 72, "");
struct s_1401bf290_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bf290_38) == 44, "");
struct s_1401bf290_40 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bf290_40) == 72, "");
struct s_1401bf290_43 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bf290_43) == 76, "");
struct s_1401bf290_44 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bf290_44) == 72, "");
struct s_1401bf290_46 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bf290_46) == 72, "");

struct s_1401be7e0_3;
struct s_1401bf290_0;
struct s_1401bf290_1;

extern const uint8_t g_146622948[];

uint64_t sub_1401be7e0(void *a1, void *a2, uint32_t a3, struct s_1401be7e0_3 *a4);
uint64_t sub_1401bf290(struct s_1401bf290_0 *a1, struct s_1401bf290_1 *a2);

#ifdef __cplusplus
}
#endif
