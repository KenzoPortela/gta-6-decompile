#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14120d8e0_37 s_1400b2bd0_32
#define s_14120d8e0_38 s_1400b2bd0_32
#define s_14120d8e0_0 s_140216c50_0
#define s_14120d460_32 s_140003fc0_36
#define s_14120d460_33 s_140003fc0_36
#define s_14120d5e0_32 s_1400525e0_33
#define s_14120d8e0_1 s_1404bef30_1
#define s_14120d8e0_34 s_140003340_34
#define s_14120d8e0_36 s_140001830_35
#define s_14120d8e0_40 s_140006c10_32

struct s_14120d5e0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d5e0_0) == 72, "");
struct s_14120d8e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d8e0_32) == 241, "");
struct s_14120d8e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d8e0_33) == 24, "");
struct s_14120d8e0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d8e0_35) == 24, "");
struct s_14120d8e0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d8e0_39) == 36, "");

struct s_14120d5e0_0;
struct s_140216c50_0;
struct s_1404bef30_1;
#define s_14120fdd0_1 class_146396a60
struct class_146396a60;
struct s_141f83060_1;

void *sub_14120d460(struct s_14120d8e0_1 *a1, struct s_14120fdd0_1 *a2);
uint64_t sub_14120d5e0(struct s_14120d5e0_0 *a1, struct s_141f83060_1 *a2, void *a3);
void sub_14120d8e0(struct s_14120d8e0_0 *a1, struct s_14120d8e0_1 *a2, struct s_14120fdd0_1 *a3);

#ifdef __cplusplus
}
#endif
