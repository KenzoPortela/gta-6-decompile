#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bba540_0 s_1401516f0_0
#define s_140bba590_34 s_1400065c0_32
#define s_140bba590_35 s_14001b020_1
#define s_140bba650_32 s_1400535c0_34
#define s_140bba650_33 s_1400535c0_34
#define s_140bba650_34 s_1400535c0_34
#define s_140bba650_35 s_1400535c0_34
#define s_140bba650_36 s_1400535c0_34
#define s_140bba650_37 s_1400535c0_34
#define s_140bba650_38 s_1400535c0_34
#define s_140bba650_39 s_1400535c0_34
#define s_140bba650_40 s_1400535c0_34
#define s_140bba650_41 s_1400535c0_34
#define s_140bba650_42 s_1400535c0_34
#define s_140bba650_43 s_1400535c0_34
#define s_140bba650_44 s_1400535c0_34
#define s_140bba650_45 s_1400535c0_34
#define s_140bba650_46 s_1400535c0_34
#define s_140bba650_47 s_1400535c0_34

struct s_140bba590_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba590_0) == 16, "");
struct s_140bba590_32 {
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba590_32) == 888, "");
struct s_140bba590_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba590_33) == 24, "");
#define s_140bba540_1 class_14651ebd0

struct class_14651ebd0;
struct s_1401516f0_0;
#define s_140bba540_1 class_14651ebd0
struct class_14651ebd0;
struct s_140bba590_0;

int32_t sub_140bba540(struct s_140bba540_0 *a1, struct s_140bba540_1 *a2);
void sub_140bba590(struct s_140bba590_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
