#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#define s_140a2d3a0_33 s_1401ce460_34

#define FD_SLOTS_class_1463dea90 FD_SLOTS_class_1463dd810 \
    fn_t vf23;
struct class_1463dea90_vtbl { FD_SLOTS_class_1463dea90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dea90_vtbl) == 192, "");
#define FD_FIELDS_class_1463dea90 FD_FIELDS_class_1463dd810 \
    uint8_t _pad_0x7b0[5520]; \
    uint8_t f0x1d40_8; \
    uint8_t _pad_0x1d41[15];
struct class_1463dea90 { union { struct class_1463dea90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dea90 
#ifdef __cplusplus
struct class_1463dea90 * ctor(uint64_t a2); struct class_1463dea90 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13(); uint64_t vf15(); uint64_t vf17(); void * vf22(struct s_14200f780_1 *a2); void vf11();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dea90) == 7504, "");
struct s_140a2d3a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2d3a0_32) == 19, "");

struct class_1463dea90;

extern uint64_t g_149589078;
extern uint8_t g_1497df730[];
extern v128_t g_1497df740;
extern uint8_t g_1497df750[];
extern v128_t g_1497df778;
extern uint64_t g_1497df780;
extern v128_t g_1497df8a0;


#ifdef __cplusplus
}
#endif
