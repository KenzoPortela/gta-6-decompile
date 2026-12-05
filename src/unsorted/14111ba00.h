#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14111ba00_41 s_140090fb0_0
#define s_14111ba00_32 s_140ee7700_0
#define s_14111ba00_34 s_140064f50_2
#define s_14111ba00_42 s_140001440_34
#define s_14111ba00_46 s_140001440_34
#define s_14111ba00_48 s_140451eb0_34
#define s_14111ba00_50 s_140001830_35
#define s_14111ba00_52 s_140001830_35
#define s_14111ba00_54 s_140001440_34
#define s_14111ba00_56 s_140001830_35

struct s_14111ba00_1 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_1) == 104, "");
struct s_14111ba00_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[52];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_33) == 80, "");
struct s_14111ba00_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_35) == 24, "");
struct s_14111ba00_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_36) == 24, "");
struct s_14111ba00_37 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_37) == 72, "");
struct s_14111ba00_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_38) == 58, "");
struct s_14111ba00_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_39) == 92, "");
struct s_14111ba00_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_40) == 24, "");
struct s_14111ba00_43 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_43) == 88, "");
struct s_14111ba00_44 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_44) == 48, "");
struct s_14111ba00_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_45) == 40, "");
struct s_14111ba00_47 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_47) == 24, "");
struct s_14111ba00_49 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_49) == 24, "");
struct s_14111ba00_51 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_51) == 24, "");
struct s_14111ba00_53 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_53) == 24, "");
struct s_14111ba00_55 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ba00_55) == 24, "");

struct s_14111ba00_1;

extern uint64_t g_14ab7f6f8;

uint64_t sub_14111ba00(uint64_t a1, struct s_14111ba00_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
