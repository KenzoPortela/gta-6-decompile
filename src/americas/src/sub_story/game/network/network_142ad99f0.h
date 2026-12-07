#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad99f0_32 s_1400548c0_2
#define s_142ad99f0_33 s_1400548c0_2
#define s_142ad99f0_34 s_1400548c0_2
#define s_142ad99f0_35 s_140014c60_34
#define s_142ad99f0_36 s_140014c60_34
#define s_142ad99f0_37 s_140014c60_34
#define s_142ad99f0_40 s_140001830_35
#define s_142ad99f0_41 s_140001830_35
#define s_142ad99f0_42 s_140014c60_34
#define s_142ad99f0_43 s_140014c60_34
#define s_142ad99f0_45 s_140014c60_34
#define s_142ad99f0_46 s_140001830_35
#define s_142ada490_0 s_140003fc0_0
#define s_142ada690_0 s_140054850_0
#define s_142ada960_0 s_142ada7a0_0
#define s_142ada7a0_32 s_1401ff050_39
#define s_142ada960_32 s_142ada7a0_32

struct s_142ad99f0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad99f0_38) == 40, "");
struct s_142ad99f0_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad99f0_39) == 41, "");
struct s_142ad99f0_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad99f0_44) == 24, "");
struct s_142ada7a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ada7a0_0) == 56, "");

struct class_146324510;
struct s_140003fc0_0;
struct s_140054850_0;
struct s_142ada7a0_0;
struct s_142ada7a0_0;

extern const uint8_t g_146324510[];

void sub_142ada490(struct s_142ada490_0 *a1);
void sub_142ada690(struct s_142ada690_0 *a1);
void sub_142ada7a0(struct s_142ada7a0_0 *a1);
void sub_142ada960(struct s_142ada960_0 *a1);

#ifdef __cplusplus
}
#endif
