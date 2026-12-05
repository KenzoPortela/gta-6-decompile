#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140436910_32 s_140001440_34
#define s_140436910_33 s_14000b830_32
#define s_1404369d0_32 s_140001550_32
#define s_1404369d0_33 s_140003a10_33
#define s_1404369d0_34 s_140003fc0_33
#define s_1404369d0_35 s_1400019e0_34
#define s_1450caf90_0 s_1400016d0_33

struct s_140436910_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140436910_1) == 36, "");
struct s_1404369d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404369d0_0) == 36, "");
struct s_140436aa0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140436aa0_0) == 64, "");
#define s_140436910_0 class_146400770

#define s_140436910_0 class_146400770
struct class_146400770;
struct s_140436910_1;
struct s_1404369d0_0;
struct s_140436aa0_0;
struct s_1400016d0_33;

int8_t sub_140436910(struct s_140436910_0 *a1, struct s_140436910_1 *a2);
struct s_1404369d0_0 *sub_1404369d0(struct s_1404369d0_0 *a1, struct s_1450caf90_0 *a2, uint64_t a3);
void sub_140436aa0(struct s_140436aa0_0 *a1);

#ifdef __cplusplus
}
#endif
