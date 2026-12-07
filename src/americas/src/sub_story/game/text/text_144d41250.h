#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#define s_144d41250_32 s_1402bc1e0_32
#define s_144d412f0_35 s_140007de0_32
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_146745ba0 \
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
    fn_t vf27;
struct class_146745ba0_vtbl { FD_SLOTS_class_146745ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146745ba0_vtbl) == 224, "");
#define FD_FIELDS_class_146745ba0 FD_FIELDS_class_14673d360
struct class_146745ba0 { union { struct class_146745ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146745ba0 
#ifdef __cplusplus
struct class_146745ba0 * ctor(struct class_14663e220 *a2); struct class_146745ba0 * ctor_2(struct class_14663e220 *a2); struct class_146745ba0 * vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146745ba0) == 184, "");
struct s_144d412f0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d412f0_32) == 160, "");
struct s_144d412f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d412f0_33) == 24, "");
struct s_144d412f0_34 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d412f0_34) == 544, "");
#define s_144d41250_2 class_14663e220

struct class_146745ba0;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
#define s_144d41250_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_146745ba0[];

uint64_t class_146745ca0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d41250_2 *a3);

#ifdef __cplusplus
}
#endif
