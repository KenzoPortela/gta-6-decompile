#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_14427a0e0_0 s_140007f80_0
#define s_144279cb0_34 s_140003fc0_36
#define s_144279cb0_35 s_144279cb0_33
#define s_144279cb0_36 s_140003fc0_36
#define s_144279cb0_37 s_140057970_32
#define s_144279cb0_38 s_140057970_32
#define s_14427a0e0_32 s_144278090_1
#define s_14427aae0_33 s_14427a0e0_32
#define s_14427a1a0_32 s_14003d350_38
#define s_14427a1a0_33 s_140677760_34
#define s_14427a450_34 s_14427a450_33
#define s_14427a800_32 s_14427a450_33
#define s_14427a800_33 s_14427a450_33
#define s_14427a8a0_32 s_14427a450_33
#define s_14427a8a0_33 s_14427a450_33
#define s_14427a940_32 s_14427a450_33
#define s_14427a940_33 s_14427a450_33
#define s_14427a7e0_0 s_1403573d0_32
#define s_14427a980_32 s_140001440_32
#define s_14427aa10_33 s_140242ce0_33
#define s_14427aa10_34 s_140242ce0_33
#define s_14427aae0_34 s_14003d350_38
#define s_14427ad60_32 s_140003fc0_36
#define s_14427ad60_33 s_140003fc0_36

#define FD_SLOTS_class_1465c0170 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465c0170_vtbl { FD_SLOTS_class_1465c0170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0170_vtbl) == 112, "");
#define FD_SLOTS_class_1465bb560 FD_SLOTS_class_1465c0170
struct class_1465bb560_vtbl { FD_SLOTS_class_1465bb560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb560_vtbl) == 112, "");
#define FD_SLOTS_class_1466480e0 FD_SLOTS_class_146647b40
struct class_1466480e0_vtbl { FD_SLOTS_class_1466480e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466480e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465c0170 FD_FIELDS_class_1466c7160
struct class_1465c0170 { union { struct class_1465c0170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0170 
#ifdef __cplusplus
struct class_1465c0170 * ctor(struct class_1466480e0 *a2); struct class_1465c0170 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void sub_14427a1a0(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0170) == 1640, "");
#define FD_FIELDS_class_1465bb560 FD_FIELDS_class_1465c0170
struct class_1465bb560 { union { struct class_1465bb560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bb560 
#ifdef __cplusplus
struct class_1465bb560 * ctor(struct class_1466480e0 *a2); struct class_1465bb560 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb560) == 1640, "");
#define FD_FIELDS_class_1466480e0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[8]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t _pad_0x24[28]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            uint32_t f0x64_32; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[80]; \
            uint64_t f0x60_64; \
        }; \
    };
struct class_1466480e0 { union { struct class_1466480e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466480e0 
#ifdef __cplusplus
struct class_1465bb560 * vf1(); struct class_1466480e0 * ctor(); struct class_1466480e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466480e0) == 152, "");
struct s_144279cb0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144279cb0_32) == 152, "");
struct s_144279cb0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144279cb0_33) == 32, "");
struct s_14427a450_33 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14427a450_33) == 36, "");
struct s_14427aa10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[108];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14427aa10_32) == 152, "");
struct s_14427aae0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[340];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14427aae0_32) == 488, "");
#define s_14427a1a0_0 class_1465c0170
#define s_14427a300_0 class_1465c0170
#define s_14427a450_0 class_1465c0170
#define s_14427aa10_0 class_1465c0170
#define s_14427aae0_0 class_1465c0170
#define s_144279ef0_32 class_146628a10
#define s_14427afb0_32 class_146628a10
#define s_14427a300_32 class_1466480e0
#define s_14427a450_32 class_1466480e0
#define s_14427a800_0 class_1466480e0
#define s_14427a8a0_0 class_1466480e0
#define s_14427a8e0_0 class_1466480e0
#define s_14427a940_0 class_1466480e0

struct class_1465bb560;
struct class_1465c0170;
struct class_1466480e0;
struct s_1403573d0_32;

extern const uint8_t g_1465bb560[];
extern const uint8_t g_1465c0170[];
extern const uint8_t g_146648c90[];

void sub_14427a0e0(struct class_1465c0170 *a1);
void sub_14427a300(struct class_1465c0170 *a1);
void sub_14427a450(struct class_1465c0170 *a1, uint8_t a2);
uint128_t sub_14427a7e0(struct s_14427a7e0_0 *a1, uint128_t a2);
float sub_14427a800(struct class_1466480e0 *a1, float a2, float a3, uint128_t a4);
float sub_14427a8a0(struct class_1466480e0 *a1, float a2, float a3, float a4);
float sub_14427a8e0(struct class_1466480e0 *a1, float a2, float a3, float a4);
float sub_14427a940(struct class_1466480e0 *a1, float a2, float a3, float a4);
uint128_t sub_14427a980(void *a1);
void sub_14427aa10(struct class_1465c0170 *a1);
uint64_t sub_14427aae0(struct class_1465c0170 *a1);

#ifdef __cplusplus
}
#endif
