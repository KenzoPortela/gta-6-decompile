#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/audio/audio_142d1fce0.h"
#define s_142d209e0_33 s_1400016d0_33
#define s_142d209e0_38 s_1400016d0_33
#define s_142d21810_1 s_1400016d0_33
#define s_142d21810_33 s_14031a940_35
#define s_142d209e0_32 s_1415059c0_0
#define s_142d209e0_1 s_1414f31a0_36
#define s_142d21810_2 s_142d209e0_1
#define s_142d209e0_35 s_140001440_34
#define s_142d209e0_36 s_140c59e20_36
#define s_142d209e0_37 s_140001440_34
#define s_142d209e0_39 s_140002320_36
#define s_142d209e0_40 s_140001440_34
#define s_142d209e0_41 s_140002320_36
#define s_142d209e0_42 s_140001440_34
#define s_142d211b0_33 s_14003d350_38
#define s_142d211b0_34 s_1400019e0_34
#define s_142d211b0_35 s_140001440_34
#define s_142d216b0_32 s_140001440_34
#define s_142d21810_35 s_1404fa480_33

#define FD_SLOTS_class_14636f160 FD_SLOTS_class_14636ef20
struct class_14636f160_vtbl { FD_SLOTS_class_14636f160 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636f160_vtbl) == 576, "");
#define FD_SLOTS_class_1463713c0 FD_SLOTS_class_1463711e0
struct class_1463713c0_vtbl { FD_SLOTS_class_1463713c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463713c0_vtbl) == 24, "");
#define FD_FIELDS_class_14636f160 FD_FIELDS_class_14636ef20
struct class_14636f160 { union { struct class_14636f160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636f160 
#ifdef __cplusplus
struct class_14636f160 * ctor(struct class_14636fdf0 *a2); struct class_1463713c0 * vf54(); uint64_t vf53(struct s_1414f31a0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636f160) == 40, "");
#define FD_FIELDS_class_1463713c0 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[28]; \
    uint32_t f0x3c0_32; \
    uint8_t _pad_0x3c4[32]; \
    uint32_t f0x3e4_32; \
    uint8_t _pad_0x3e8[24]; \
    uint8_t f0x400_8; \
    uint8_t _pad_0x401[23]; \
    uint8_t f0x418_8; \
    uint8_t _pad_0x419[23]; \
    uint8_t f0x430_8; \
    uint8_t _pad_0x431[23]; \
    uint8_t f0x448_8; \
    uint8_t _pad_0x449[27]; \
    uint32_t f0x464_32; \
    uint8_t _pad_0x468[24]; \
    uint32_t f0x480_32; \
    uint8_t _pad_0x484[20]; \
    uint32_t f0x498_32; \
    uint8_t _pad_0x49c[20]; \
    uint32_t f0x4b0_32; \
    uint8_t _pad_0x4b4[12];
struct class_1463713c0 { union { struct class_1463713c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463713c0 
#ifdef __cplusplus
struct class_14636f160 * vf1(); struct class_1463713c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463713c0) == 1216, "");
struct s_142d209e0_34 {
    uint8_t _pad_0x0[176];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t f0xb4_8;
    uint8_t f0xb5_8;
    uint8_t f0xb6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d209e0_34) == 183, "");
struct s_142d211b0_32 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
    uint8_t f0xb5_8;
    uint8_t _pad_0xb6[1];
    uint8_t f0xb7_8;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[3];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d211b0_32) == 204, "");
struct s_142d21810_34 {
    uint8_t _pad_0x0[183];
    uint8_t f0xb7_8;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[3];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d21810_34) == 204, "");
#define s_142d21810_32 class_1463e5de0

struct class_14636f160;
struct class_14636fdf0;
struct class_1463713c0;
struct class_14659e650;
struct s_1414f31a0_36;
struct s_1400016d0_33;
struct s_1414f31a0_36;

extern const uint8_t g_14636f160[];
extern const uint8_t g_1463713c0[];
extern uint64_t g_146a14b48;

int8_t class_14636fdf0__vf2(uint64_t a1, uint32_t a2);
void *class_14636fdf0__vf3(uint64_t a1, void *a2);
struct class_14659e650 *class_14636fdf0__vf5(void);
int8_t class_14636f160__vf1(uint64_t a1, uint32_t a2);
void *class_14636f160__vf2(uint64_t a1, void *a2);
void *sub_142d21630(void *a1);
int8_t sub_142d21810(void *a1, struct s_142d21810_1 *a2, struct s_142d21810_2 *a3);
int8_t sub_142d21af0(void *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
