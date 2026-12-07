#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#define s_142d299d0_33 s_1400016d0_33
#define s_142d299d0_32 s_14000e2a0_40
#define s_142d29a70_32 s_14000e2a0_40
#define s_142d29a70_33 s_14003d350_38
#define s_142d29a70_34 s_1400019e0_34
#define s_142d29a70_35 s_140001440_34
#define s_142d29e10_32 s_140001440_34

#define FD_SLOTS_class_14636bba0 FD_SLOTS_class_14636b720
struct class_14636bba0_vtbl { FD_SLOTS_class_14636bba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636bba0_vtbl) == 576, "");
#define FD_SLOTS_class_146371200 FD_SLOTS_class_1463711e0
struct class_146371200_vtbl { FD_SLOTS_class_146371200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371200_vtbl) == 24, "");
#define FD_FIELDS_class_14636bba0 FD_FIELDS_class_14636b720
struct class_14636bba0 { union { struct class_14636bba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636bba0 
#ifdef __cplusplus
struct class_14636bba0 * ctor(struct class_14636fc70 *a2); struct class_146371200 * vf54(); void vf53(uint64_t a2, struct s_142d299d0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636bba0) == 40, "");
#define FD_FIELDS_class_146371200 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[28]; \
    uint32_t f0x3c0_32; \
    uint8_t _pad_0x3c4[28]; \
    uint32_t f0x3e0_32; \
    uint8_t _pad_0x3e4[12];
struct class_146371200 { union { struct class_146371200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371200 
#ifdef __cplusplus
struct class_14636bba0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371200) == 1008, "");
struct s_142d299d0_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d299d0_2) == 84, "");

struct class_14636bba0;
struct class_14636fc70;
struct class_146371200;
struct s_142d299d0_2;

extern const uint8_t g_14636bba0[];
extern const uint8_t g_146371200[];

int8_t class_14636fc70__vf2(uint64_t a1, uint32_t a2);
void *class_14636fc70__vf3(uint64_t a1, void *a2);
int8_t class_14636bba0__vf1(uint64_t a1, uint32_t a2);
void *class_14636bba0__vf2(uint64_t a1, void *a2);
void *sub_142d29de0(void *a1);

#ifdef __cplusplus
}
#endif
