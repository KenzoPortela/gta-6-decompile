#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1414958d0_33 s_1400016d0_33
#define s_141495fa0_33 s_1400b2010_0
#define s_141496240_34 s_1400b2010_0
#define s_141495fa0_0 s_14018e5b0_0
#define s_141496240_0 s_14018e5b0_0
#define s_141495fa0_34 s_1401a30f0_1
#define s_141496240_35 s_1401a30f0_1
#define s_1414958d0_34 s_1400065c0_32
#define s_1414958d0_36 s_140051d40_34
#define s_1414958d0_37 s_1401279b0_32
#define s_1414958d0_38 s_1401279b0_32
#define s_1414958d0_39 s_1401279b0_32
#define s_1414958d0_40 s_1401279b0_32
#define s_1414958d0_41 s_1401279b0_32
#define s_1414958d0_42 s_1401279b0_32
#define s_1414958d0_43 s_1401279b0_32
#define s_1414958d0_44 s_1401279b0_32
#define s_1414958d0_45 s_1401279b0_32
#define s_1414958d0_46 s_1401279b0_32
#define s_141495fa0_35 s_140001440_32
#define s_141495fa0_36 s_14002eb40_36
#define s_141495fa0_38 s_14002e3c0_35
#define s_141495fa0_40 s_1401279b0_32
#define s_141496240_33 s_140057960_0
#define s_141496240_36 s_140051d40_34

#define FD_SLOTS_class_14662e7b0 FD_SLOTS_class_1461d2110
struct class_14662e7b0_vtbl { FD_SLOTS_class_14662e7b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662e7b0_vtbl) == 288, "");
#define FD_FIELDS_class_14662e7b0 FD_FIELDS_class_1461d2110
struct class_14662e7b0 { union { struct class_14662e7b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662e7b0 
#ifdef __cplusplus
int32_t vf1(); struct class_14662e7b0 * ctor(uint64_t a2); struct class_14662e7b0 * deleting_dtor(uint32_t a2); struct s_145e55e60_16 * vf29(); uint64_t vf15(int32_t a2); void vf2(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662e7b0) == 1640, "");
struct s_1414958d0_35 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[320];
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414958d0_35) == 392, "");
struct s_141495fa0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495fa0_37) == 40, "");
struct s_141495fa0_39 {
    uint8_t _pad_0x0[1204];
    uint16_t f0x4b4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495fa0_39) == 1206, "");
#define s_1414958d0_32 class_1465fb480
#define s_141495fa0_32 class_1465fb480
#define s_141496240_32 class_1465fb480

struct class_14662e7b0;

extern uint8_t g_149e260f0[];
extern uint8_t g_149e260fc;

void sub_141495fa0(struct class_14662e7b0 *a1);
void sub_141496240(struct class_14662e7b0 *a1);

#ifdef __cplusplus
}
#endif
