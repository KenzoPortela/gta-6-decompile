#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#define s_14017e0b0_32 s_140001550_32
#define s_14017e560_1 s_14012ea30_0
#define s_14017e560_32 s_14012ea30_0
#define s_14017e560_33 s_14017e560_2

#define FD_SLOTS_class_14667b850 FD_SLOTS_class_14638dc10 \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31;
struct class_14667b850_vtbl { FD_SLOTS_class_14667b850 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667b850_vtbl) == 256, "");
#define FD_SLOTS_class_14667bd60 FD_SLOTS_class_146209118
struct class_14667bd60_vtbl { FD_SLOTS_class_14667bd60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667bd60_vtbl) == 8, "");
#define FD_FIELDS_class_14667b850 FD_FIELDS_class_14638dc10
struct class_14667b850 { union { struct class_14667b850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667b850 
#ifdef __cplusplus
int8_t vf16(struct s_1447c9020_1 *a2, struct s_140005a50_0 *a3, void *a4); struct class_14667b850 * ctor(); struct class_14667b850 * ctor_2(void *a2); struct s_141204fc0_32 * vf20(void *a2, void *a3); uint128_t vf26(void *a2); uint128_t vf27(); uint64_t vf15(struct s_1447ca6c0_1 *a2); void * vf7(void *a2, int32_t a3, void *a4); void * vf8(void *a2, int32_t a3, void *a4); void vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, uint32_t a4); void vf28(struct s_140004550_0 *a2, float a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667b850) == 408, "");
#define FD_FIELDS_class_14667bd60 FD_FIELDS_class_146209118
struct class_14667bd60 { union { struct class_14667bd60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667bd60 
#ifdef __cplusplus
struct class_14667bd60 * ctor(uint32_t a2, struct s_140004ce0_1 *a3); struct class_14667bd60 * ctor_2(struct s_140652cf0_32 *a2); struct class_14667bd60 * ctor_3(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667bd60) == 408, "");
struct s_14017e0b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[2];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[5];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[8];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017e0b0_1) == 288, "");
struct s_14017e0b0_33 {
    uint8_t _pad_0x0[4688];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017e0b0_33) == 4696, "");
struct s_14017e560_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017e560_2) == 64, "");
struct s_14017e820_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017e820_0) == 57, "");
struct s_14017e820_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017e820_1) == 56, "");
struct s_14017e820_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[4];
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017e820_32) == 229, "");
struct s_14017e820_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[48];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[4];
    uint32_t f0xdc_32;
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[3];
    uint8_t f0xe5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14017e820_33) == 230, "");
#define s_14017e560_0 class_14667b510

struct class_14667b360;
struct class_14667b510;
struct class_14667b850;
struct s_14017e0b0_1;
struct s_14012ea30_0;
struct s_14017e560_2;
struct s_14017e820_0;
struct s_14017e820_1;

extern const uint8_t g_14667bd60[];

void *sub_14017e560(struct class_14667b850 *a1, struct s_14017e560_1 *a2, struct s_14017e560_2 *a3, uint8_t a4);
void sub_14017e7c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
struct s_14017e820_0 *sub_14017e820(struct s_14017e820_0 *a1, struct s_14017e820_1 *a2, struct class_14667b510 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
