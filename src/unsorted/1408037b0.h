#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408037b0_35 s_140073030_34
#define s_1408037b0_36 s_140466df0_32
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_146351d60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146351d60_vtbl { FD_SLOTS_class_146351d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146351d60_vtbl) == 48, "");
#define FD_FIELDS_class_146351d60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146351d60 { union { struct class_146351d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146351d60 
#ifdef __cplusplus
struct class_146351d60 * ctor(); struct class_146351d60 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146351d60) == 16, "");
struct s_1408037b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[96];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408037b0_0) == 176, "");
struct s_1408037b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408037b0_32) == 40, "");
struct s_1408037b0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408037b0_33) == 48, "");
struct s_140803900_32 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803900_32) == 16, "");
#define s_1408038d0_0 class_146351d60
#define s_140803900_0 class_146351d60
#define s_1408037b0_34 class_1465c6350

struct class_146600350;
struct s_1408037b0_0;
#define s_1408038d0_0 class_146351d60
struct class_146351d60;
#define s_140803900_0 class_146351d60
struct class_146351d60;
struct s_1400704c0_1;

int8_t sub_1408037b0(struct s_1408037b0_0 *a1);
void sub_1408038d0(struct s_1408038d0_0 *a1);
int8_t sub_1408038e0(struct class_146600350 *a1, struct s_144e6e530_1 *a2);
struct s_140803900_0 *sub_140803900(struct s_140803900_0 *a1, uint64_t a2, int64_t a3);

#ifdef __cplusplus
}
#endif
