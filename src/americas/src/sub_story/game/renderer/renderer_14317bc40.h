#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#define s_14317be60_1 s_1400016d0_33
#define s_14317bd50_32 s_1400019e0_34
#define s_14317bde0_1 s_140001440_32
#define s_14317c130_0 s_14317be60_32
#define s_14317be60_35 s_140213230_35
#define s_14317be60_36 s_1400364b0_33
#define s_14317c530_32 s_140002320_36
#define s_14317c5e0_32 s_14003aff0_32
#define s_14317c5e0_33 s_140001440_34

#define FD_SLOTS_class_1463cf340 FD_SLOTS_class_1463cf160
struct class_1463cf340_vtbl { FD_SLOTS_class_1463cf340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf340_vtbl) == 88, "");
#define FD_FIELDS_class_1463cf340 FD_FIELDS_class_1463cf160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1d[3]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1d[3]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1463cf340 { union { struct class_1463cf340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf340 
#ifdef __cplusplus
struct class_1463cf340 * ctor(uint64_t a2, uint32_t a3); struct class_1463cf340 * deleting_dtor(uint32_t a2); uint64_t vf2(uint64_t a2, uint32_t a3); void dtor(); void vf7(struct s_1400016d0_33 *a2, uint64_t a3, struct s_14317c530_1 *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf340) == 40, "");
struct s_14317be60_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[2];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317be60_32) == 58, "");
struct s_14317be60_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317be60_33) == 30, "");
struct s_14317be60_34 {
    uint8_t _pad_0x0[2000];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317be60_34) == 2008, "");
struct s_14317c530_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[276];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317c530_1) == 304, "");
struct s_14317c5e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317c5e0_0) == 16, "");
struct s_14317c5e0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317c5e0_34) == 45, "");
#define s_14317c130_32 class_146628a10
#define s_14317c130_33 class_146628a10
#define s_14317c130_34 class_146628a10
#define s_14317c130_35 class_146628a10
#define s_14317c130_36 class_146628a10

struct class_1463cf340;
struct class_146693160;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_14317be60_32;
struct s_14317c530_1;
struct s_14317c5e0_0;

extern const uint8_t g_1463cf340[];
extern uint8_t g_146abacb8[];

struct class_1463cf340 *class_146693160__vf1(uint64_t a1, uint64_t a2, uint32_t a3);
uint64_t class_1463cf340__vf1(void);
void class_1463cf340__vf3(uint64_t a1, struct s_14317bde0_1 *a2);
uint64_t sub_14317c130(struct s_14317c130_0 *a1, uint32_t a2, struct s_14317c530_1 *a3);
void sub_14317c4c0(uint32_t a1, uint32_t a2, float a3);
void *sub_14317c530(uint32_t a1, struct s_14317c530_1 *a2);
uint64_t sub_14317c5e0(struct s_14317c5e0_0 *a1);

#ifdef __cplusplus
}
#endif
