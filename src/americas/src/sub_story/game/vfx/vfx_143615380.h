#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_143615660_32 s_14148ff70_34
#define s_143615410_32 s_14003d350_38
#define s_143615660_33 s_1400065c0_32
#define s_1436157d0_32 s_140001440_32
#define s_143615b90_0 s_1400095a0_32

#define FD_SLOTS_class_146475b60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146475b60_vtbl { FD_SLOTS_class_146475b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146475b60_vtbl) == 72, "");
#define FD_SLOTS_class_146475c70 FD_SLOTS_class_14647ba30
struct class_146475c70_vtbl { FD_SLOTS_class_146475c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146475c70_vtbl) == 88, "");
#define FD_FIELDS_class_146475b60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146475b60 { union { struct class_146475b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146475b60 
#ifdef __cplusplus
struct class_146475b60 * ctor(); struct class_146475b60 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_143615410_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146475b60) == 24, "");
#define FD_FIELDS_class_146475c70 FD_FIELDS_class_14647ba30 \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_146475c70 { union { struct class_146475c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146475c70 
#ifdef __cplusplus
int8_t vf5(); struct class_146475c70 * ctor(void *a2, struct class_146475b60 *a3); struct class_146475c70 * vf3(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146475c70) == 48, "");
struct s_143615410_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143615410_1) == 24, "");
struct s_143615660_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143615660_0) == 48, "");
struct s_1436157d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436157d0_33) == 24, "");
struct s_1436157d0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1912];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436157d0_34) == 1928, "");
#define s_143615410_33 class_146628a10
#define s_143615590_32 class_146628a10

struct class_146475b60;
struct class_146475c70;
struct class_14659e650;
struct s_143615410_1;
struct s_143615660_0;
struct s_1400095a0_32;

extern const uint8_t g_146475b60[];
extern const uint8_t g_146475c70[];
extern uint64_t g_146b58f90;

struct class_146475b60 *sub_143615380(void);
void sub_1436153b0(uint64_t a1, struct class_146475b60 *a2);
int8_t class_146475b60__vf5(uint64_t a1, uint32_t a2);
void *class_146475b60__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146475b60__vf8(void);
int8_t class_146475c70__vf0(uint64_t a1, uint32_t a2);
void *class_146475c70__vf1(uint64_t a1, void *a2);
uint64_t sub_143615660(struct s_143615660_0 *a1);
uint64_t sub_143615b90(struct s_143615b90_0 *a1);

#ifdef __cplusplus
}
#endif
