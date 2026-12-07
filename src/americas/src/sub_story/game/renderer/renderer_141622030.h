#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_141622030_35 s_1404df420_35
#define s_141622030_36 s_1401279b0_32
#define s_141622030_37 s_140001440_32
#define s_141622030_38 s_140003c30_33
#define s_141622030_39 s_14004a9e0_33

#define FD_SLOTS_class_14662a5e0 FD_SLOTS_class_1461d2110
struct class_14662a5e0_vtbl { FD_SLOTS_class_14662a5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662a5e0_vtbl) == 288, "");
#define FD_FIELDS_class_14662a5e0 FD_FIELDS_class_1461d2110
struct class_14662a5e0 { union { struct class_14662a5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662a5e0 
#ifdef __cplusplus
struct class_14662a5e0 * ctor(uint64_t a2); struct class_14662a5e0 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662a5e0) == 1640, "");
struct s_141622030_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622030_33) == 24, "");
struct s_141622030_34 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622030_34) == 28, "");
struct s_141622030_40 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622030_40) == 112, "");
struct s_141622030_41 {
    uint8_t _pad_0x0[536];
    union { uint32_t f0x218_32; float f0x218_f32; };
    uint8_t _pad_0x21c[36];
    union { uint32_t f0x240_32; float f0x240_f32; };
    uint8_t _pad_0x244[39];
    uint8_t f0x26b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622030_41) == 620, "");
#define s_141622030_32 class_1465fb480

struct class_14662a5e0;


#ifdef __cplusplus
}
#endif
