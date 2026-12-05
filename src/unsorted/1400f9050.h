#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f9050_1 s_1400016d0_33
#define s_1400f9670_1 s_1400016d0_33
#define s_1400f9bc0_1 s_1400016d0_33
#define s_1400f9050_32 s_140001550_32
#define s_1400f9050_33 s_14004d130_35
#define s_1400f9050_34 s_140001440_32
#define s_1400f9050_36 s_140003a10_33
#define s_1400f9050_39 s_140003a10_33
#define s_1400f9050_40 s_140003a10_33
#define s_1400f9050_41 s_140003a10_33
#define s_1400f9050_42 s_140003a10_33
#define s_1400f9050_44 s_140001440_34
#define s_1400f9050_45 s_140003a10_33
#define s_1400f9050_46 s_140003a10_33
#define s_1400f9050_47 s_140003a10_33
#define s_1400f9050_48 s_140003a10_33
#define s_1400f9050_49 s_140003a10_33
#define s_1400f9670_32 s_140001550_32
#define s_1400f9670_33 s_140003a10_33
#define s_1400f9670_35 s_140050480_35
#define s_1400f9670_37 s_140003a10_33
#define s_1400f9670_38 s_1400c0340_33
#define s_1400f9780_32 s_140001550_32
#define s_1400f9780_33 s_140003a10_33
#define s_1400f9780_34 s_140003fc0_33
#define s_1400f9780_35 s_140003a10_33

struct s_1400f9050_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[12];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[16];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[40];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9050_0) == 72, "");
struct s_1400f9050_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4304];
            uint32_t f0x10d0_32;
            uint8_t _pad_0x10d4[16];
            uint32_t f0x10e4_32;
            uint8_t _pad_0x10e8[8];
            uint32_t f0x10f0_32;
            uint64_t f0x10f4_64;
            uint8_t _pad_0x10fc[4];
            uint64_t f0x1100_64;
            uint32_t f0x1108_32;
            uint8_t _pad_0x110c[12];
            uint32_t f0x1118_32;
            uint32_t f0x111c_32;
            uint8_t _pad_0x1120[16];
            uint32_t f0x1130_32;
            uint32_t f0x1134_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4356];
            uint32_t f0x1104_32;
            uint8_t _pad1_0x1108[40];
            uint64_t f0x1130_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9050_35) == 4408, "");
struct s_1400f9050_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9050_37) == 12, "");
struct s_1400f9050_38 {
    uint8_t _pad_0x0[289];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9050_38) == 290, "");
struct s_1400f9050_43 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9050_43) == 21, "");
struct s_1400f9670_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9670_0) == 24, "");
struct s_1400f9670_36 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9670_36) == 148, "");
struct s_1400f9bc0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9bc0_0) == 56, "");
#define s_1400f9670_34 class_1463e5de0

struct s_1400f9050_0;
struct s_1400016d0_33;
struct s_1400f9670_0;
struct s_1400016d0_33;
struct s_1400f9bc0_0;
struct s_1400016d0_33;

extern const v256_t g_14615cfa0;
extern const v256_t g_14615cfc0;
extern uint32_t g_147bb9710;

uint128_t sub_1400f9050(struct s_1400f9050_0 *a1, struct s_1400f9050_1 *a2);
void sub_1400f9670(struct s_1400f9670_0 *a1, struct s_1400f9670_1 *a2, void *a3);
void sub_1400f9780(void *a1, struct s_1400f9bc0_1 *a2, uint64_t a3);
struct s_1400f9bc0_0 *sub_1400f9bc0(struct s_1400f9bc0_0 *a1, struct s_1400f9bc0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
