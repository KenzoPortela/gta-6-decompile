#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_140bd00f0_32 s_140bcfdd0_32
#define s_140bd0120_32 s_140bcfdd0_32
#define s_140bd0180_33 s_140bcfdd0_32
#define s_140bd02b0_32 s_140bcfdd0_32
#define s_140bcfdd0_33 s_140003340_34
#define s_140bcfdd0_35 s_140bcfdd0_34
#define s_140bd0180_32 s_140bcfdd0_34
#define s_140bd02b0_33 s_140bcfdd0_34
#define s_140bd0350_32 s_140bcfdd0_34
#define s_140bd1370_33 s_140bcfdd0_34
#define s_140bd0500_32 s_1400c86f0_33
#define s_140bd0500_33 s_1400095e0_35
#define s_140bd0500_34 s_1400739a0_32
#define s_140bd0500_35 s_1401a1f00_32
#define s_140bd0500_36 s_140001550_32
#define s_140bd0500_37 s_1401a1f00_32

#define FD_SLOTS_class_1465bf4c0 FD_SLOTS_class_1466c7160 \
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
struct class_1465bf4c0_vtbl { FD_SLOTS_class_1465bf4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf4c0_vtbl) == 112, "");
#define FD_SLOTS_class_1466478d0 FD_SLOTS_class_146647b40
struct class_1466478d0_vtbl { FD_SLOTS_class_1466478d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466478d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf4c0 FD_FIELDS_class_1466c7160
struct class_1465bf4c0 { union { struct class_1465bf4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf4c0 
#ifdef __cplusplus
struct class_1465bf4c0 * ctor(struct class_1466478d0 *a2); struct class_1465bf4c0 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_140bcfdd0(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf4c0) == 1640, "");
#define FD_FIELDS_class_1466478d0 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_1466478d0 { union { struct class_1466478d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466478d0 
#ifdef __cplusplus
struct class_1465baa30 * vf1(); struct class_1466478d0 * ctor(); struct class_1466478d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466478d0) == 48, "");
struct s_140bcfdd0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[428];
            uint32_t f0x1dc_32;
            uint64_t f0x1e0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcfdd0_32) == 488, "");
struct s_140bcfdd0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[456];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[32];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[6376];
    uint64_t f0x1b00_64;
    uint64_t f0x1b08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcfdd0_34) == 6928, "");
struct s_140bd0500_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0500_2) == 60, "");
struct s_140bd0500_3 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0500_3) == 72, "");
struct s_140bd1370_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[428];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd1370_32) == 488, "");
struct s_140bd1370_34 {
    uint8_t _pad_0x0[6912];
    uint64_t f0x1b00_64;
    uint64_t f0x1b08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd1370_34) == 6928, "");
#define s_140bcfdd0_0 class_1465bf4c0
#define s_140bd00f0_0 class_1465bf4c0
#define s_140bd0120_0 class_1465bf4c0
#define s_140bd0180_0 class_1465bf4c0
#define s_140bd02b0_0 class_1465bf4c0
#define s_140bd0350_0 class_1465bf4c0
#define s_140bd0500_0 class_1465bf4c0
#define s_140bd1370_0 class_1465bf4c0

struct class_1465bb960;
struct class_1465bbed0;
struct class_1465bc000;
struct class_1465bf4c0;
struct s_140bd0500_2;
struct s_140bd0500_3;

uint64_t sub_140bd00c0(struct class_1465bf4c0 *a1);
uint64_t sub_140bd00f0(struct class_1465bf4c0 *a1);
uint64_t sub_140bd0120(struct class_1465bf4c0 *a1);
void *sub_140bd0180(struct class_1465bf4c0 *a1, void *a2);
void sub_140bd02b0(struct class_1465bf4c0 *a1);
void sub_140bd0350(struct class_1465bf4c0 *a1);
void sub_140bd0500(struct class_1465bf4c0 *a1, void *a2, struct s_140bd0500_2 *a3, struct s_140bd0500_3 *a4, uint64_t a5, uint64_t a6);
void sub_140bd1370(struct class_1465bf4c0 *a1);

#ifdef __cplusplus
}
#endif
