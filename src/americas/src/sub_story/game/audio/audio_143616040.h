#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_143616470_1 s_1400016d0_33
#define s_143616110_32 s_14003d350_38
#define s_143616390_32 s_1400c95c0_0
#define s_143616470_32 s_140605a10_43
#define s_143616be0_32 s_143613370_33
#define s_1409112e0_0 s_1400016d0_33

#define FD_SLOTS_class_146475ac0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146475ac0_vtbl { FD_SLOTS_class_146475ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146475ac0_vtbl) == 72, "");
#define FD_SLOTS_class_146475c10 FD_SLOTS_class_14647ba30
struct class_146475c10_vtbl { FD_SLOTS_class_146475c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146475c10_vtbl) == 88, "");
#define FD_FIELDS_class_146475ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint64_t f0x24_64; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[48]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[2]; \
    uint16_t f0x6a_16; \
    uint8_t _pad_0x6c[52]; \
    uint64_t f0xa0_64; \
    uint8_t _pad_0xa8[2]; \
    uint16_t f0xaa_16; \
    uint8_t _pad_0xac[4];
struct class_146475ac0 { union { struct class_146475ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146475ac0 
#ifdef __cplusplus
struct class_146475ac0 * ctor(); struct class_146475ac0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_143616110_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146475ac0) == 176, "");
#define FD_FIELDS_class_146475c10 FD_FIELDS_class_14647ba30 \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    uint8_t _pad_0x34[44]; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[3]; \
    union { uint32_t f0x64_32; float f0x64_f32; }; \
    union { uint32_t f0x68_32; float f0x68_f32; }; \
    union { uint32_t f0x6c_32; float f0x6c_f32; };
struct class_146475c10 { union { struct class_146475c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146475c10 
#ifdef __cplusplus
int8_t vf5(); struct class_146475c10 * ctor(void *a2, struct class_146475ac0 *a3); struct class_146475c10 * vf3(uint32_t a2); uint64_t vf4(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146475c10) == 112, "");
struct s_143616110_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143616110_1) == 24, "");
#define s_143616220_2 class_146475ac0
#define s_143616470_0 class_146475c10
#define s_143616610_0 class_146475c10
#define s_143616780_0 class_146475c10
#define s_1436168d0_0 class_146475c10
#define s_143616110_33 class_146628a10
#define s_1436162c0_32 class_146628a10

struct class_146475ac0;
struct class_146475c10;
struct class_14659e650;
struct s_1400016d0_33;
struct s_143616110_1;
struct s_1400016d0_33;

extern const uint8_t g_146475ac0[];
extern const uint8_t g_146475c10[];
extern uint64_t g_146b58e70;

struct class_146475ac0 *sub_143616040(void);
void sub_143616070(uint64_t a1, struct class_146475ac0 *a2);
int8_t class_146475ac0__vf5(uint64_t a1, uint32_t a2);
void *class_146475ac0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146475ac0__vf8(void);
int8_t class_146475c10__vf0(uint64_t a1, uint32_t a2);
void *class_146475c10__vf1(uint64_t a1, void *a2);
int8_t sub_143616470(struct class_146475c10 *a1, struct s_143616470_1 *a2);
void sub_143616610(struct class_146475c10 *a1, uint128_t a2);
void sub_143616780(struct class_146475c10 *a1);
void sub_1436168d0(struct class_146475c10 *a1, struct s_1409112e0_0 *a2);
uint64_t sub_143616be0(uint32_t a1);

#ifdef __cplusplus
}
#endif
