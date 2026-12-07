#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"

#define FD_SLOTS_class_1463ddd70 FD_SLOTS_class_1463dd810
struct class_1463ddd70_vtbl { FD_SLOTS_class_1463ddd70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ddd70_vtbl) == 184, "");
#define FD_FIELDS_class_1463ddd70 FD_FIELDS_class_1463dd810 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x7b0_16; \
            uint16_t f0x7b2_16; \
            uint8_t f0x7b4_8; \
            uint8_t f0x7b5_8; \
            uint8_t _pad_0x7b6[1930]; \
            uint64_t f0xf40_64; \
            uint8_t f0xf48_8; \
            uint8_t _pad_0xf49[3]; \
            uint8_t f0xf4c_8; \
            uint8_t f0xf4d_8; \
            uint8_t _pad_0xf4e[2]; \
            union { uint32_t f0xf50_32; float f0xf50_f32; }; \
            union { uint32_t f0xf54_32; float f0xf54_f32; }; \
            uint8_t _pad_0xf58[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x7b0[1944]; \
            uint32_t f0xf48_32; \
            uint8_t _pad1_0xf4c[4]; \
            uint64_t f0xf50_64; \
        }; \
    };
struct class_1463ddd70 { union { struct class_1463ddd70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ddd70 
#ifdef __cplusplus
int8_t vf12(); int8_t vf17(); struct class_1463ddd70 * ctor(uint64_t a2, struct s_140001830_35 *a3); struct class_1463ddd70 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13(); uint64_t vf11(); uint64_t vf15(); uint64_t vf22(struct s_140096f50_141 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ddd70) == 3936, "");
#define s_140e4b5a0_0 class_1463ddd70

struct class_1463ddd70;

extern uint8_t g_146ade5a8;
extern uint8_t g_1476b8aa0[];
extern uint8_t g_1476b8ac0[];
extern uint8_t g_1476b8b60[];
extern uint8_t g_1476b8b80[];
extern uint8_t g_1476b8be0[];

void sub_140e4b5a0(struct class_1463ddd70 *a1, uint8_t a2, uint8_t a3);
uint64_t sub_140e4b5d0(uint8_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
