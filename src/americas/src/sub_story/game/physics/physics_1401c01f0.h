#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401c01f0_42 s_14002cd70_0
#define s_1401c01f0_0 s_1401be7e0_42
#define s_1401c01f0_1 s_140014c50_0
#define s_1401c01f0_32 s_140001550_32
#define s_1401c01f0_36 s_140166af0_37
#define s_1401c01f0_39 s_140150e10_32
#define s_1401c01f0_40 s_1401bf290_43
#define s_1401c01f0_44 s_140003c30_33
#define s_1401c01f0_45 s_140003c30_33
#define s_1401c01f0_51 s_1401c01f0_49
#define s_1401c01f0_52 s_1401c01f0_50

struct s_1401c01f0_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_33) == 72, "");
struct s_1401c01f0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_34) == 156, "");
struct s_1401c01f0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_35) == 40, "");
struct s_1401c01f0_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_37) == 24, "");
struct s_1401c01f0_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[92];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_38) == 112, "");
struct s_1401c01f0_41 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[72];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[7];
    uint8_t f0x97_8;
    uint8_t _pad_0x98[1];
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_41) == 154, "");
struct s_1401c01f0_43 {
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64;
    uint8_t _pad_0x530[8];
    uint64_t f0x538_64;
    uint32_t f0x540_32;
    uint32_t f0x544_32;
    uint8_t _pad_0x548[24];
    uint8_t f0x560_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_43) == 1377, "");
struct s_1401c01f0_46 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_46) == 256, "");
struct s_1401c01f0_47 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_47) == 40, "");
struct s_1401c01f0_48 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[88];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_48) == 200, "");
struct s_1401c01f0_49 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[14];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[12];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[15];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[28];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_49) == 96, "");
struct s_1401c01f0_50 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c01f0_50) == 144, "");

struct s_1401be7e0_42;
struct s_140014c50_0;

int8_t sub_1401c01f0(struct s_1401c01f0_0 *a1, struct s_1401c01f0_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
