#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032bdf0_1 s_14031f560_33
#define s_14032bdf0_35 s_140039400_35

struct s_14032bdf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032bdf0_32) == 48, "");
struct s_14032bdf0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032bdf0_33) == 40, "");
struct s_14032bdf0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032bdf0_34) == 156, "");
#define s_14032bdf0_0 class_146696f80

struct class_146696f80;
struct s_14031f560_33;

struct s_14032bdf0_1 *sub_14032bdf0(struct class_146696f80 *a1, struct s_14032bdf0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
