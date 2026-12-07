#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#define s_140abd500_0 s_140350650_0
#define s_140abd5f0_32 s_140350650_0
#define s_140abd050_32 s_1406046d0_16
#define s_140abd050_33 s_1409cfa60_34
#define s_140abd5f0_33 s_14002b5c0_2
#define s_140ed5900_1 s_1400044d0_16
#define s_140ed6610_1 s_1402cd330_0

#define FD_SLOTS_class_1465c0ac0 \
    fn_t vf0; \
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
    fn_t vf13_deleting_dtor;
struct class_1465c0ac0_vtbl { FD_SLOTS_class_1465c0ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0ac0_vtbl) == 112, "");
#define FD_SLOTS_class_1465c0b30 \
    fn_t vf0; \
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
    fn_t vf13_deleting_dtor;
struct class_1465c0b30_vtbl { FD_SLOTS_class_1465c0b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0b30_vtbl) == 112, "");
#define FD_SLOTS_class_1465b8b40 FD_SLOTS_class_1465c0eb0
struct class_1465b8b40_vtbl { FD_SLOTS_class_1465b8b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8b40_vtbl) == 64, "");
#define FD_SLOTS_class_1465b8ce0 FD_SLOTS_class_1465c0eb0
struct class_1465b8ce0_vtbl { FD_SLOTS_class_1465b8ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8ce0_vtbl) == 64, "");
#define FD_FIELDS_class_1465c0ac0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;
struct class_1465c0ac0 { union { struct class_1465c0ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0ac0 
#ifdef __cplusplus
struct class_1465c0ac0 * ctor(); struct class_1465c0ac0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); uint64_t vf2(void *a2); uint64_t vf3(void *a2); uint64_t vf4(void *a2); void sub_144211360(); void sub_145f05af0(void *a2); void vf10(); void vf10(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0ac0) == 64, "");
#define FD_FIELDS_class_1465c0b30 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;
struct class_1465c0b30 { union { struct class_1465c0b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0b30 
#ifdef __cplusplus
struct class_1465c0b30 * ctor(); struct class_1465c0b30 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); uint64_t vf2(void *a2); uint64_t vf3(void *a2); uint64_t vf4(void *a2); void sub_1420b8960(void *a2); void sub_144211d60(void *a2); void sub_14545bf10(); void vf10(); void vf10(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0b30) == 64, "");
#define FD_FIELDS_class_1465b8b40 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[8]; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[8]; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[136]; \
    uint64_t f0x100_64;  \
    uint32_t f0x108_32; \
    uint32_t f0x10c_32; \
    uint64_t f0x110_64; \
    uint8_t _pad_0x118[136]; \
    uint64_t f0x1a0_64;  \
    uint32_t f0x1a8_32; \
    uint32_t f0x1ac_32; \
    uint64_t f0x1b0_64; \
    uint8_t _pad_0x1b8[136]; \
    uint64_t f0x240_64;  \
    uint32_t f0x248_32; \
    uint32_t f0x24c_32; \
    uint64_t f0x250_64; \
    uint8_t _pad_0x258[104]; \
    uint64_t f0x2c0_64;  \
    uint32_t f0x2c8_32; \
    uint32_t f0x2cc_32; \
    uint64_t f0x2d0_64; \
    uint8_t _pad_0x2d8[128]; \
    union { uint32_t f0x358_32; float f0x358_f32; }; \
    uint8_t _pad_0x35c[12]; \
    union { uint32_t f0x368_32; float f0x368_f32; }; \
    uint8_t _pad_0x36c[68]; \
    union { uint32_t f0x3b0_32; float f0x3b0_f32; }; \
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
struct class_1465b8b40 { union { struct class_1465b8b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8b40 
#ifdef __cplusplus
struct class_1465b8b40 * ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9); struct class_1465b8b40 * deleting_dtor(uint32_t a2); void * vf7(void *a2); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8b40) == 952, "");
#define FD_FIELDS_class_1465b8ce0 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[8]; \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64; \
    uint8_t _pad_0x88[40]; \
    uint64_t f0xb0_64;  \
    uint32_t f0xb8_32; \
    uint32_t f0xbc_32; \
    uint64_t f0xc0_64; \
    uint8_t _pad_0xc8[40]; \
    uint64_t f0xf0_64;  \
    uint32_t f0xf8_32; \
    uint32_t f0xfc_32; \
    uint64_t f0x100_64; \
    uint8_t _pad_0x108[104]; \
    uint64_t f0x170_64;  \
    uint32_t f0x178_32; \
    uint32_t f0x17c_32; \
    uint64_t f0x180_64; \
    uint8_t _pad_0x188[104]; \
    uint64_t f0x1f0_64;  \
    uint32_t f0x1f8_32; \
    uint32_t f0x1fc_32; \
    uint64_t f0x200_64; \
    uint8_t _pad_0x208[104]; \
    uint64_t f0x270_64;  \
    uint32_t f0x278_32; \
    uint32_t f0x27c_32; \
    uint64_t f0x280_64; \
    uint8_t _pad_0x288[104]; \
    uint64_t f0x2f0_64;  \
    uint32_t f0x2f8_32; \
    uint32_t f0x2fc_32; \
    uint64_t f0x300_64; \
    uint8_t _pad_0x308[104]; \
    uint64_t f0x370_64;  \
    uint32_t f0x378_32; \
    uint32_t f0x37c_32; \
    uint64_t f0x380_64; \
    uint8_t _pad_0x388[104]; \
    uint64_t f0x3f0_64;  \
    uint32_t f0x3f8_32; \
    uint32_t f0x3fc_32; \
    uint64_t f0x400_64; \
    uint8_t _pad_0x408[136]; \
    uint64_t f0x490_64;  \
    uint32_t f0x498_32; \
    uint32_t f0x49c_32; \
    uint64_t f0x4a0_64; \
    uint8_t _pad_0x4a8[136]; \
    uint64_t f0x530_64;  \
    uint32_t f0x538_32; \
    uint32_t f0x53c_32; \
    uint64_t f0x540_64; \
    uint8_t _pad_0x548[104]; \
    uint64_t f0x5b0_64;  \
    uint32_t f0x5b8_32; \
    uint32_t f0x5bc_32; \
    uint64_t f0x5c0_64; \
    uint8_t _pad_0x5c8[152]; \
    uint32_t f0x660_32; \
    uint32_t f0x664_32; \
    uint32_t f0x668_32; \
    union { uint32_t f0x66c_32; float f0x66c_f32; }; \
    union { uint32_t f0x670_32; float f0x670_f32; }; \
    union { uint32_t f0x674_32; float f0x674_f32; }; \
    union { uint32_t f0x678_32; float f0x678_f32; }; \
    union { uint32_t f0x67c_32; float f0x67c_f32; }; \
    union { uint32_t f0x680_32; float f0x680_f32; }; \
    uint32_t f0x684_32; \
    union { uint32_t f0x688_32; float f0x688_f32; }; \
    uint8_t f0x68c_8;
struct class_1465b8ce0 { union { struct class_1465b8ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8ce0 
#ifdef __cplusplus
int8_t vf3(); struct class_1465b8ce0 * ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12); struct class_1465b8ce0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8ce0) == 1677, "");
#define s_140abd390_0 class_1465b8b40
#define s_140abd5f0_0 class_1465b8ce0

struct class_1465b8ce0;
struct class_1465bb960;
struct class_1465c0ac0;
struct class_1465c0b30;
#define s_140abd390_0 class_1465b8b40
struct class_1465b8b40;
struct s_140350650_0;
struct s_1400044d0_16;
struct s_1402cd330_0;

extern const uint8_t g_1465c1160[];

void sub_140abd370(struct s_140abd390_0 *a1, void *a2);
void sub_140abd390(struct s_140abd390_0 *a1, void *a2, void *a3);
void sub_140abd500(struct s_140abd500_0 *a1, struct s_140ed6610_1 *a2, struct s_140ed5900_1 *a3);
void sub_140abd5f0(struct class_1465b8ce0 *a1);

#ifdef __cplusplus
}
#endif
