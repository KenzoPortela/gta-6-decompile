#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14042c020_33 s_140055c30_32
#define s_14042c020_34 s_140055c30_32
#define s_14042c020_38 s_1401279b0_32
#define s_14042c020_39 s_1401279b0_32
#define s_14042c020_40 s_1401279b0_32

struct s_14042c020_32 {
    uint8_t _pad_0x0[3208];
    uint8_t f0xc88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042c020_32) == 3209, "");
struct s_14042c020_35 {
    uint8_t _pad_0x0[4044];
    union { uint32_t f0xfcc_32; float f0xfcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042c020_35) == 4048, "");
struct s_14042c020_36 {
    uint8_t _pad_0x0[4000];
    uint32_t f0xfa0_32;
    uint8_t _pad_0xfa4[4];
    uint64_t f0xfa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042c020_36) == 4016, "");
struct s_14042c020_37 {
    uint8_t _pad_0x0[983];
    uint8_t f0x3d7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042c020_37) == 984, "");
#define s_14042c020_0 class_1461d94a0

struct class_1461d96f0;

void sub_14042c020(struct class_1461d96f0 *a1);

#ifdef __cplusplus
}
#endif
