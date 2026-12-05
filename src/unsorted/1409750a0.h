#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409754c0_32 s_1400016d0_33
#define s_140975160_32 s_1400b9980_32
#define s_1409754c0_33 s_140051d40_34
#define s_1409754c0_35 s_140001440_34
#define s_1409754c0_36 s_140001440_34
#define s_1409754c0_37 s_140590360_32
#define s_1409754c0_38 s_140051d40_34
#define s_1409754c0_39 s_140001440_34
#define s_1409754c0_40 s_140003730_35
#define s_1409754c0_41 s_1400019e0_34

#define FD_SLOTS_class_146370960 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146370960_vtbl { FD_SLOTS_class_146370960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146370960_vtbl) == 40, "");
#define FD_FIELDS_class_146370960 \
    uint8_t _pad_0x8[848]; \
    union { uint32_t f0x358_32; float f0x358_f32; }; \
    uint8_t _pad_0x35c[4]; \
    union { uint64_t f0x360_64; struct class_146370960 *f0x360_p; }; \
    uint8_t _pad_0x368[30288]; \
    union { uint32_t f0x79b8_32; float f0x79b8_f32; }; \
    uint8_t _pad_0x79bc[140500]; \
    union { uint32_t f0x29e90_32; float f0x29e90_f32; }; \
    uint8_t _pad_0x29e94[364]; \
    union { uint32_t f0x2a000_32; float f0x2a000_f32; }; \
    uint8_t _pad_0x2a004[12]; \
    uint64_t f0x2a010_64;  \
    uint8_t _pad_0x2a018[104]; \
    uint32_t f0x2a080_32; \
    uint32_t f0x2a084_32; \
    uint64_t f0x2a088_64; \
    uint32_t f0x2a090_32; \
    uint16_t f0x2a094_16; \
    uint8_t f0x2a096_8; \
    uint8_t _pad_0x2a097[9]; \
    uint64_t f0x2a0a0_64; \
    uint64_t f0x2a0a8_64; \
    uint32_t f0x2a0b0_32; \
    uint8_t _pad_0x2a0b4[8]; \
    uint64_t f0x2a0bc_64; \
    uint32_t f0x2a0c4_32;
struct class_146370960 { union { struct class_146370960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146370960 
#ifdef __cplusplus
struct class_146370960 * ctor(struct s_1400016d0_33 *a2); struct class_146370960 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146370960) == 172232, "");
struct s_140975160_33 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[8];
    uint32_t f0x710_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975160_33) == 1812, "");
struct s_140975160_34 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[8];
    uint32_t f0x710_32;
    uint32_t f0x714_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975160_34) == 1816, "");
struct s_140975160_35 {
    uint8_t _pad_0x0[172048];
    uint64_t f0x2a010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975160_35) == 172056, "");
struct s_1409754c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[6];
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409754c0_0) == 88, "");
struct s_1409754c0_34 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409754c0_34) == 132, "");
#define s_1409750a0_32 class_146370960

struct s_1409754c0_0;

extern uint32_t g_147c32228;
extern uint64_t g_147c32238;
extern uint32_t g_147c32280;
extern uint64_t g_147c324a0;
extern uint16_t g_147c324a8;
extern uint8_t g_147c324b2;

void sub_1409750a0(void);
void sub_140975160(void);
int8_t sub_1409754c0(struct s_1409754c0_0 *a1);

#ifdef __cplusplus
}
#endif
