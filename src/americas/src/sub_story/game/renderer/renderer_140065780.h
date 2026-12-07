#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"

#define FD_SLOTS_class_1463de370 FD_SLOTS_class_1463dd810 \
    fn_t vf23;
struct class_1463de370_vtbl { FD_SLOTS_class_1463de370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463de370_vtbl) == 192, "");
#define FD_FIELDS_class_1463de370 FD_FIELDS_class_1463dd810 \
    uint8_t _pad_0x7b0[12288];
struct class_1463de370 { union { struct class_1463de370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463de370 
#ifdef __cplusplus
int32_t vf11(); int32_t vf22(struct s_140065780_1 *a2); int8_t vf23(); struct class_1463de370 * ctor(uint64_t a2); struct class_1463de370 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463de370) == 14256, "");
struct s_140065780_1 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[1668];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[76];
    uint64_t f0x75c_64;
    uint32_t f0x764_32;
    union { uint32_t f0x768_32; float f0x768_f32; };
    union { uint32_t f0x76c_32; float f0x76c_f32; };
    union { uint32_t f0x770_32; float f0x770_f32; };
    union { uint32_t f0x774_32; float f0x774_f32; };
    union { uint32_t f0x778_32; float f0x778_f32; };
    union { uint32_t f0x77c_32; float f0x77c_f32; };
    uint8_t _pad_0x780[8];
    union { uint32_t f0x788_32; float f0x788_f32; };
    union { uint32_t f0x78c_32; float f0x78c_f32; };
    union { uint32_t f0x790_32; float f0x790_f32; };
    uint8_t _pad_0x794[4];
    uint32_t f0x798_32;
    union { uint32_t f0x79c_32; float f0x79c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140065780_1) == 1952, "");

struct class_1463de370;
struct s_140065780_1;

extern uint8_t g_1485284b8[];
extern uint32_t g_1485284bc;
extern uint32_t g_1485284c0;
extern uint32_t g_1485284c4;
extern uint32_t g_1485284c8;
extern uint8_t g_148d59c28;
extern uint8_t g_148d59c29;


#ifdef __cplusplus
}
#endif
