#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"
#define s_142ad4060_33 s_141fc2710_0
#define s_142ad3ce0_0 s_14002cd70_41
#define s_142ad3d20_0 s_1400ca9a0_35
#define s_142ad3d20_32 s_1400262f0_0
#define s_142ad3e80_32 s_1400262f0_0

#define FD_SLOTS_class_146325940 FD_SLOTS_class_1463258e0
struct class_146325940_vtbl { FD_SLOTS_class_146325940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325940_vtbl) == 96, "");
#define FD_SLOTS_class_146329640 \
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
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40; \
    fn_t vf41; \
    fn_t vf42; \
    fn_t vf43; \
    fn_t vf44; \
    fn_t vf45; \
    fn_t vf46; \
    fn_t vf47; \
    fn_t vf48; \
    fn_t vf49; \
    fn_t vf50; \
    fn_t vf51; \
    fn_t vf52; \
    fn_t vf53; \
    fn_t vf54; \
    fn_t vf55; \
    fn_t vf56; \
    fn_t vf57; \
    fn_t vf58; \
    fn_t vf59; \
    fn_t vf60; \
    fn_t vf61; \
    fn_t vf62; \
    fn_t vf63; \
    fn_t vf64; \
    fn_t vf65; \
    fn_t vf66; \
    fn_t vf67; \
    fn_t vf68; \
    fn_t vf69; \
    fn_t vf70; \
    fn_t vf71;
struct class_146329640_vtbl { FD_SLOTS_class_146329640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146329640_vtbl) == 576, "");
#define FD_FIELDS_class_146325940 FD_FIELDS_class_1463258e0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[12]; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;
struct class_146325940 { union { struct class_146325940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325940 
#ifdef __cplusplus
struct class_146325940 * ctor(); struct class_146325940 * deleting_dtor(uint32_t a2); uint64_t vf4(); void * vf8(void *a2); void dtor(); void vf5(void *a2); void vf6(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325940) == 72, "");
#define FD_FIELDS_class_146329640 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64;
struct class_146329640 { union { struct class_146329640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146329640 
#ifdef __cplusplus
uint64_t vf42(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146329640) == 48, "");
struct s_142ad4060_32 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad4060_32) == 32, "");

struct class_1463258e0;
struct class_146325940;
struct class_146329640;
struct class_14659e650;
struct s_14002cd70_41;
struct s_1400ca9a0_35;
#define s_144fc5a80_0 class_146307100
struct class_146307100;

extern const uint8_t g_146325940[];
extern const uint8_t g_146329640[];
extern uint64_t g_146996b78;
extern uint64_t g_14ab7eb88;

struct class_146325940 *sub_142ad3ca0(void);
void sub_142ad3cd0(uint64_t a1, struct class_146325940 *a2);
uint64_t sub_142ad3ce0(struct s_142ad3ce0_0 *a1);
uint64_t sub_142ad3d20(struct s_142ad3d20_0 *a1);
void sub_142ad3e50(struct s_144fc5a80_0 *a1, void *a2);
int8_t class_146325940__vf1(uint64_t a1, uint32_t a2);
void *class_146325940__vf2(uint64_t a1, void *a2);
void *sub_142ad3fd0(uint64_t a1, void *a2);
struct class_14659e650 *class_146325940__vf11(void);

#ifdef __cplusplus
}
#endif
