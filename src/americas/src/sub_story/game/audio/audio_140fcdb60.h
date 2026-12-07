#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#define s_140fcdef0_32 s_140001440_34
#define s_140fcdef0_33 s_140120140_32
#define s_140fcdf70_32 s_140001440_34
#define s_140fce020_0 s_14098f600_0
#define s_140fce020_32 s_140ad6b10_32
#define s_140fce0d0_0 s_140ac4730_0

#define FD_SLOTS_class_1461d9010 FD_SLOTS_class_1461d8dd0
struct class_1461d9010_vtbl { FD_SLOTS_class_1461d9010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d9010_vtbl) == 576, "");
#define FD_FIELDS_class_1461d9010 FD_FIELDS_class_1461d8dd0 \
    uint8_t _pad_0x3e2[6]; \
    uint64_t f0x3e8_64; \
    uint32_t f0x3f0_32; \
    uint32_t f0x3f4_32; \
    uint32_t f0x3f8_32; \
    uint32_t f0x3fc_32; \
    uint32_t f0x400_32; \
    uint8_t _pad_0x404[4];
struct class_1461d9010 { union { struct class_1461d9010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d9010 
#ifdef __cplusplus
int32_t vf20(struct s_1400b2cf0_38 *a2); int8_t vf3(struct s_140300540_1 *a2); struct class_1461d9010 * ctor(); struct class_1461d9010 * deleting_dtor(uint32_t a2); uint64_t vf35(); uint64_t vf4(); void dtor(); void vf14(); void vf15(); void vf66(); void vf68(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d9010) == 1032, "");
struct s_140fce0d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[91];
    uint8_t f0x63_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce0d0_32) == 100, "");

struct class_1461d9010;
struct class_146627820;
struct s_14098f600_0;

extern uint8_t g_1475a0d88[];
extern uint8_t g_1475a0d94;
extern uint8_t g_14ab43570[];

int32_t sub_140fcdef0(uint32_t a1);
int32_t sub_140fcdf70(uint32_t a1);
int32_t sub_140fce020(struct s_140fce020_0 *a1, void *a2);
int32_t sub_140fce0d0(struct class_146627820 *a1);

#ifdef __cplusplus
}
#endif
