#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8b730_33 s_14005d3e0_41
#define s_140a8b730_37 s_140003c30_33
#define s_140a8b730_38 s_14005d3e0_41
#define s_140a8b880_0 s_14012c050_35

struct s_140a8b730_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b730_0) == 48, "");
struct s_140a8b730_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b730_1) == 24, "");
struct s_140a8b730_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b730_32) == 72, "");
struct s_140a8b730_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[228];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b730_34) == 264, "");
struct s_140a8b730_35 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint8_t _pad_0x460[32];
    uint64_t f0x480_64;
    uint8_t _pad_0x488[7];
    uint8_t f0x48f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b730_35) == 1168, "");
struct s_140a8b730_36 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[12];
    uint8_t f0x164_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b730_36) == 357, "");

struct s_140a8b730_0;
struct s_140a8b730_1;
struct s_14012c050_35;

int8_t sub_140a8b730(struct s_140a8b730_0 *a1, struct s_140a8b730_1 *a2);
void sub_140a8b880(struct s_140a8b880_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
