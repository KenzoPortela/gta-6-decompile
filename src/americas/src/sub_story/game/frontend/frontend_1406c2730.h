#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#define s_1406c3030_37 s_14002cd70_0
#define s_1406c3030_39 s_14002cd70_0
#define s_1406c2730_33 s_140435ef0_33
#define s_1406c2730_32 s_140001550_32
#define s_1406c2730_34 s_140003a10_33
#define s_1406c2730_35 s_140557080_33
#define s_1406c2730_36 s_140003a10_33
#define s_1406c2730_37 s_140003a10_33
#define s_1406c2730_38 s_140003a10_33
#define s_1406c2d90_32 s_1400955c0_34
#define s_1406c3030_32 s_14006eb50_1
#define s_1406c3030_33 s_1400955c0_34
#define s_1406c3030_34 s_1400955c0_34
#define s_1406c3030_35 s_1400955c0_34
#define s_1406c3030_36 s_1400955c0_34
#define s_1406c3030_38 s_1400955c0_34
#define s_1406c3030_40 s_1400955c0_34
#define s_1406c3030_41 s_1400955c0_34
#define s_1406c3540_32 s_140001550_32
#define s_1406c3540_33 s_1400095a0_32
#define s_1406c3540_34 s_1400189b0_35
#define s_1406c3540_35 s_140003a10_33
#define s_1406c3540_36 s_140557080_33
#define s_1406c3540_37 s_140003a10_33
#define s_144e43940_1 s_14002cd70_0

#define FD_SLOTS_class_14668a9f0 FD_SLOTS_class_14668a620
struct class_14668a9f0_vtbl { FD_SLOTS_class_14668a9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668a9f0_vtbl) == 152, "");
#define FD_SLOTS_class_14668ae50 FD_SLOTS_class_14668a620
struct class_14668ae50_vtbl { FD_SLOTS_class_14668ae50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668ae50_vtbl) == 152, "");
#define FD_FIELDS_class_14668a9f0 FD_FIELDS_class_14668a620 \
    uint8_t _pad_0x55[91]; \
    union { uint32_t f0xb0_32; float f0xb0_f32; }; \
    union { uint32_t f0xb4_32; float f0xb4_f32; }; \
    union { uint32_t f0xb8_32; float f0xb8_f32; }; \
    union { uint32_t f0xbc_32; float f0xbc_f32; }; \
    union { uint32_t f0xc0_32; float f0xc0_f32; }; \
    uint8_t f0xc4_8; \
    uint8_t f0xc5_8; \
    uint8_t _pad_0xc6[10];
struct class_14668a9f0 { union { struct class_14668a9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668a9f0 
#ifdef __cplusplus
float vf7(); int8_t vf1(uint32_t a2, uint32_t a3); int8_t vf18(void *a2); int8_t vf5(); int8_t vf6(); struct class_14668a9f0 * ctor(struct s_1410d9920_1 *a2, void *a3); struct class_14668a9f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668a9f0) == 208, "");
#define FD_FIELDS_class_14668ae50 FD_FIELDS_class_14668a620 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x55[203]; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            uint32_t f0x124_32; \
            uint8_t f0x128_8; \
            uint8_t _pad_0x129[7]; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            uint32_t f0x138_32; \
            uint8_t _pad_0x13c[4]; \
            uint32_t f0x140_32; \
            uint32_t f0x144_32; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[4]; \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[20]; \
            union { uint32_t f0x170_32; float f0x170_f32; }; \
            union { uint32_t f0x174_32; float f0x174_f32; }; \
            uint64_t f0x178_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x55[283]; \
            uint64_t f0x170_64; \
        }; \
    };
struct class_14668ae50 { union { struct class_14668ae50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ae50 
#ifdef __cplusplus
float vf7(); int8_t vf17(uint64_t a2, uint128_t a3); int8_t vf6(); struct class_14668ae50 * ctor(struct s_1410d8630_1 *a2, void *a3); struct class_14668ae50 * deleting_dtor(uint32_t a2); uint128_t vf0(); uint64_t vf1(uint32_t a2, uint32_t a3); uint64_t vf18(void *a2); void dtor(); void vf12(struct s_140003340_34 *a2, struct s_140005030_32 *a3); void vf2(uint8_t a2); void vf9(struct s_140003340_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ae50) == 384, "");
struct s_1406c2eb0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[6];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint16_t f0x5c_16;
            uint8_t _pad_0x5e[2];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c2eb0_32) == 104, "");
struct s_1406c2fa0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c2fa0_0) == 72, "");
struct s_1406c2fa0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c2fa0_32) == 56, "");
struct s_1406c3030_1 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c3030_1) == 76, "");
struct s_1406c38d0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c38d0_32) == 68, "");
#define s_1406c2fa0_1 class_146208640

struct class_1461ecb50;
struct class_146208640;
struct class_14651ccc0;
struct class_14668a9f0;
struct class_14668ae50;
struct class_14668af90;
struct s_1406c2fa0_0;
struct s_1406c3030_1;
struct s_14002cd70_0;
#define s_145376d00_0 class_1461ecb50
struct class_1461ecb50;

int8_t sub_1406c2730(struct s_145376d00_0 *a1, void *a2, struct class_14651ccc0 *a3, struct class_14651ccc0 *a4, uint8_t a5, uint8_t a6, uint64_t a7);
uint64_t sub_1406c2eb0(struct s_1406c2fa0_0 *a1, struct class_146208640 *a2, int16_t a3);
uint64_t sub_1406c2fa0(struct s_1406c2fa0_0 *a1, struct class_14651ccc0 *a2, void *a3);
int32_t sub_1406c3030(struct class_1461ecb50 *a1, struct s_1406c3030_1 *a2);
void sub_1406c3540(struct s_145376d00_0 *a1, uint64_t a2, uint64_t a3, struct s_144e43940_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
uint64_t sub_1406c38d0(struct s_1406c2fa0_0 *a1, struct class_14651ccc0 *a2);

#ifdef __cplusplus
}
#endif
