#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401d77d0_37 s_14003e7a0_35
#define s_1401d77d0_32 s_140001550_32
#define s_1401d77d0_33 s_140003a10_33
#define s_1401d77d0_35 s_140003a10_33
#define s_1401d77d0_38 s_140036d30_32
#define s_1401d77d0_39 s_140003a10_33
#define s_1401d77d0_40 s_140003a10_33
#define s_1401d77d0_41 s_140003a10_33
#define s_1401d77d0_42 s_140003a10_33
#define s_1401d77d0_43 s_140003a10_33
#define s_1401d77d0_45 s_140007210_32
#define s_1401d77d0_46 s_140003a10_33
#define s_1401d77d0_47 s_140003a10_33
#define s_1401d77d0_48 s_140003a10_33
#define s_1401d77d0_49 s_140003a10_33
#define s_1401d77d0_50 s_140003a10_33
#define s_1401d77d0_51 s_140003a10_33
#define s_1401d77d0_52 s_140003a10_33
#define s_1401d77d0_53 s_140003a10_33
#define s_1401d77d0_54 s_140003a10_33

struct s_1401d77d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[1];
    uint8_t f0x33_8;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d77d0_1) == 56, "");
struct s_1401d77d0_34 {
    uint8_t _pad_0x0[4580];
    uint32_t f0x11e4_32;
    uint64_t f0x11e8_64;
    uint64_t f0x11f0_64;
    uint8_t _pad_0x11f8[160];
    uint64_t f0x1298_64;
    uint8_t _pad_0x12a0[8];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d77d0_34) == 4784, "");
struct s_1401d77d0_36 {
    uint8_t _pad_0x0[75587];
    uint8_t f0x12743_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d77d0_36) == 75588, "");
struct s_1401d77d0_44 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d77d0_44) == 72, "");
#define s_1401d77d0_0 class_1466236a0

#define s_1401d77d0_0 class_1466236a0
struct class_1466236a0;
struct s_1401d77d0_1;

void sub_1401d77d0(struct s_1401d77d0_0 *a1, struct s_1401d77d0_1 *a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
