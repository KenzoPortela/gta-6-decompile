#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#define s_14032b6a0_0 s_1400f9ca0_0
#define s_14032bb40_1 s_140193ed0_1
#define s_14032b610_0 s_14032b580_0
#define s_14032b6f0_0 s_14032b580_0
#define s_14032bac0_1 s_14032b580_0
#define s_14032b8a0_1 s_140014c20_0
#define s_14032b8a0_32 s_140001550_32
#define s_14032b8a0_33 s_140003a10_33
#define s_14032b8a0_34 s_140003fc0_33
#define s_14032b8a0_35 s_140003a10_33
#define s_14032b980_32 s_1402624a0_1
#define s_140193ed0_1 s_14001cf40_32
#define s_1403adf40_0 s_1400f9ca0_0
#define s_140a7e9c0_0 s_1400f9ca0_0
#define s_140a7f340_0 s_1400f9ca0_0
#define s_144f62a80_2 s_140034e90_1

#define FD_SLOTS_class_1465e2030 FD_SLOTS_class_1465e1f90
struct class_1465e2030_vtbl { FD_SLOTS_class_1465e2030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2030_vtbl) == 160, "");
#define FD_SLOTS_class_1465e2860 FD_SLOTS_class_1465e1ef0
struct class_1465e2860_vtbl { FD_SLOTS_class_1465e2860 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2860_vtbl) == 160, "");
#define FD_SLOTS_class_1465e2ae0 FD_SLOTS_class_1465e1ef0
struct class_1465e2ae0_vtbl { FD_SLOTS_class_1465e2ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2ae0_vtbl) == 160, "");
#define FD_SLOTS_class_1465e36a0 FD_SLOTS_class_1465e1ef0
struct class_1465e36a0_vtbl { FD_SLOTS_class_1465e36a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e36a0_vtbl) == 160, "");
#define FD_FIELDS_class_1465e2030 FD_FIELDS_class_1465e1f90
struct class_1465e2030 { union { struct class_1465e2030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2030 
#ifdef __cplusplus
struct class_1465e2030 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2030) == 40, "");
#define FD_FIELDS_class_1465e2860 FD_FIELDS_class_1465e1ef0 \
    uint8_t _pad_0x1c[12]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    uint8_t _pad_0x34[252];
struct class_1465e2860 { union { struct class_1465e2860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2860 
#ifdef __cplusplus
int32_t vf11(struct s_1420c85c0_1 *a2); int32_t vf16(struct s_1420c8630_1 *a2); struct class_1465e2860 * ctor(uint32_t a2); struct class_1465e2860 * deleting_dtor(uint32_t a2); uint64_t vf14(struct s_14435ee50_1 *a2, uint32_t a3, void *a4); uint64_t vf15(struct s_141513ad0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2860) == 304, "");
#define FD_FIELDS_class_1465e2ae0 FD_FIELDS_class_1465e1ef0 \
    uint8_t _pad_0x1c[4]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    uint8_t _pad_0x38[620]; \
    uint32_t f0x2a4_32;
struct class_1465e2ae0 { union { struct class_1465e2ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2ae0 
#ifdef __cplusplus
int32_t vf11(struct s_140554000_1 *a2); int32_t vf16(struct s_145593ee0_1 *a2); int8_t vf12(struct s_1402624a0_1 *a2); struct class_1465e2ae0 * ctor(uint32_t a2); struct class_1465e2ae0 * deleting_dtor(uint32_t a2); uint64_t vf14(struct s_140552f40_1 *a2, uint32_t a3, void *a4); uint64_t vf15(struct s_140553c20_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6); uint64_t vf18(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2ae0) == 680, "");
#define FD_FIELDS_class_1465e36a0 FD_FIELDS_class_1465e1ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[16]; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[44]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[68]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[20]; \
            uint64_t f0x7c_64; \
            uint8_t _pad1_0x84[8]; \
            uint64_t f0x8c_64; \
            uint8_t _pad1_0x94[4]; \
            uint64_t f0x98_64; \
        }; \
    };
struct class_1465e36a0 { union { struct class_1465e36a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e36a0 
#ifdef __cplusplus
int32_t vf14(uint64_t a2, uint32_t a3, void *a4); int32_t vf15(uint64_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6); struct class_1465e36a0 * ctor(struct s_140014c20_0 *a2); struct class_1465e36a0 * deleting_dtor(uint32_t a2); uint128_t vf16(); uint128_t vf18(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e36a0) == 160, "");
struct s_14032b580_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032b580_0) == 15160, "");
struct s_14032b7f0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032b7f0_32) == 152, "");
struct s_14032b7f0_33 {
    uint8_t _pad_0x0[2032];
    uint16_t f0x7f0_16;
    uint8_t _pad_0x7f2[50];
    uint8_t f0x824_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032b7f0_33) == 2085, "");
#define s_14032b7f0_1 class_1465e36a0
#define s_14032b610_32 class_146696f80
#define s_14032b6f0_32 class_146696f80
#define s_14032bac0_32 class_146696f80

struct class_1465e2860;
struct class_1465e2ae0;
struct class_1465e36a0;
struct s_14032b580_0;
struct s_14032b580_0;
struct s_1400f9ca0_0;
struct s_14032b580_0;
struct s_140014c20_0;
struct s_14032b580_0;
struct s_14001cf40_32;
struct s_1400f9ca0_0;
struct s_1400f9ca0_0;
struct s_1400f9ca0_0;
#define s_144efb860_0 class_146696f80
struct class_146696f80;
struct s_140034e90_1;

extern const uint8_t g_1465e2860[];
extern const uint8_t g_1465e2ae0[];
extern const uint8_t g_1465e36a0[];
extern uint32_t g_149aae98c;
extern uint32_t g_149aae9ec;
extern uint32_t g_149aaeb6c;
extern uint32_t g_149aaeb70;

void sub_14032b580(struct s_14032b580_0 *a1, struct s_144f62a80_2 *a2, struct s_14032b6a0_0 *a3, struct s_1403adf40_0 *a4);
void sub_14032b610(struct s_14032b610_0 *a1, struct s_14032b6a0_0 *a2, struct s_1403adf40_0 *a3);
uint64_t sub_14032b690(struct s_14032b6a0_0 *a1, void *a2);
void *sub_14032b6a0(struct s_14032b6a0_0 *a1, void *a2);
void sub_14032b6f0(struct s_14032b6f0_0 *a1, struct s_140a7e9c0_0 *a2, struct s_1403adf40_0 *a3);
uint64_t sub_14032b780(struct s_140a7e9c0_0 *a1, void *a2);
void sub_14032b7f0(struct s_144efb860_0 *a1, struct class_1465e36a0 *a2);
void sub_14032b980(struct s_14032bac0_1 *a1, struct s_140a7f340_0 *a2, struct s_1403adf40_0 *a3);
uint64_t sub_14032bab0(struct s_140a7f340_0 *a1, void *a2);
void sub_14032bac0(struct class_1465e2ae0 *a1, struct s_14032bac0_1 *a2, void *a3);
void sub_14032bb40(void *a1, struct s_14032bb40_1 *a2, void *a3, float a4, uint32_t a5);
void sub_14032bc00(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
