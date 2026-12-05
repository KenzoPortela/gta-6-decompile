#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b27bb0_2 s_140b27800_32
#define s_140b27800_33 s_140038110_0
#define s_140b27800_34 s_140038110_0
#define s_140b27800_35 s_1400778c0_32
#define s_140b27800_36 s_140003ab0_36
#define s_140b27800_37 s_1400778c0_32
#define s_140b27bb0_0 s_14001b020_1
#define s_140b27bb0_1 s_140005030_32
#define s_140b27bb0_33 s_140b27800_39

struct s_140b27800_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27800_0) == 136, "");
struct s_140b27800_2 {
    uint8_t _pad_0x0[82176];
    uint32_t f0x14100_32;
    uint32_t f0x14104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27800_2) == 82184, "");
struct s_140b27800_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27800_32) == 88, "");
struct s_140b27800_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27800_38) == 40, "");
struct s_140b27800_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27800_39) == 48, "");
struct s_140b27bb0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27bb0_32) == 41, "");

struct s_140b27800_0;
struct s_140b27800_2;
struct s_14001b020_1;
struct s_140005030_32;
struct s_140b27800_32;
struct s_1453bdff0_0;

uint64_t sub_140b27800(struct s_140b27800_0 *a1, struct s_1453bdff0_0 *a2, struct s_140b27800_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_140b27bb0(struct s_140b27bb0_0 *a1, struct s_140b27bb0_1 *a2, struct s_140b27bb0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
