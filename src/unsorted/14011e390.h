#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14011e390_40 s_14011e390_2
#define s_14011e390_32 s_140001550_32
#define s_14011e390_33 s_140003a10_33
#define s_14011e390_36 s_140003a10_33
#define s_14011e390_38 s_140003a10_33
#define s_14011e390_41 s_140003a10_33
#define s_14011e390_42 s_140003a10_33
#define s_14011e390_43 s_140003a10_33
#define s_14011e390_44 s_140003a10_33
#define s_14011e390_45 s_140003a10_33
#define s_14011e390_46 s_140003a10_33
#define s_14011e390_47 s_140003a10_33
#define s_14011e390_48 s_140003a10_33
#define s_14011e390_50 s_14011e390_49
#define s_14011e390_51 s_14011e390_49
#define s_14011e390_52 s_14011e390_49

struct s_14011e390_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[1];
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[12];
            uint8_t f0x29_8;
            uint8_t f0x2a_8;
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011e390_2) == 46, "");
struct s_14011e390_34 {
    uint8_t _pad_0x0[2612];
    uint8_t f0xa34_8;
    uint8_t _pad_0xa35[139];
    uint32_t f0xac0_32;
    uint8_t _pad_0xac4[2004];
    uint64_t f0x1298_64;
    uint8_t _pad_0x12a0[8];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011e390_34) == 4784, "");
struct s_14011e390_35 {
    uint8_t _pad_0x0[74606];
    uint16_t f0x1236e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011e390_35) == 74608, "");
struct s_14011e390_37 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011e390_37) == 4784, "");
struct s_14011e390_39 {
    uint8_t _pad_0x0[74606];
    uint16_t f0x1236e_16;
    uint8_t _pad_0x12370[126];
    uint16_t f0x123ee_16;
    uint8_t _pad_0x123f0[304];
    uint64_t f0x12520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011e390_39) == 75048, "");
struct s_14011e390_49 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011e390_49) == 24, "");
#define s_14011e390_0 class_14646e7e0

#define s_14011e390_0 class_14646e7e0
struct class_14646e7e0;
struct s_14011e390_2;

extern const uint8_t g_1465164e0[];

uint64_t sub_14011e390(struct s_14011e390_0 *a1, uint64_t a2, struct s_14011e390_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
