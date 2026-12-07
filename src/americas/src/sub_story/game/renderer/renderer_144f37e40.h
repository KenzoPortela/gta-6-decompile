#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f37eb0_33 s_14017f470_34
#define s_144f37eb0_34 s_14003aff0_32
#define s_144f37eb0_36 s_14017f470_34
#define s_144f37eb0_37 s_14003aff0_32
#define s_144f37eb0_39 s_14017f470_34
#define s_144f37eb0_41 s_1406f0e30_44
#define s_144f37eb0_43 s_14017f470_34
#define s_144f37eb0_44 s_14003aff0_32
#define s_144f37eb0_46 s_14017f470_34
#define s_144f37eb0_47 s_14003aff0_32

struct s_144f37e40_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37e40_1) == 24, "");
struct s_144f37e40_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37e40_2) == 12, "");
struct s_144f37eb0_2 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37eb0_2) == 160, "");
struct s_144f37eb0_3 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[12];
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[15];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37eb0_3) == 160, "");
struct s_144f37eb0_32 {
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37eb0_32) == 720, "");
struct s_144f37eb0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37eb0_35) == 24, "");
struct s_144f37eb0_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37eb0_38) == 24, "");
struct s_144f37eb0_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37eb0_40) == 48, "");
struct s_144f37eb0_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37eb0_42) == 24, "");
struct s_144f37eb0_45 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37eb0_45) == 24, "");
struct s_144f37eb0_48 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f37eb0_48) == 24, "");
#define s_144f37eb0_0 class_1466d2390

struct class_1466d2390;
struct s_144f37e40_1;
struct s_144f37e40_2;
struct s_144f37eb0_2;
struct s_144f37eb0_3;

uint64_t sub_144f37eb0(struct class_1466d2390 *a1, uint64_t a2, struct s_144f37eb0_2 *a3, struct s_144f37eb0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
