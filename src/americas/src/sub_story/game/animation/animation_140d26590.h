#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140d265a0_0 s_1403d9270_0
#define s_140d265a0_42 s_1404cd4d0_32
#define s_140d265a0_33 s_140001440_32
#define s_140d265a0_34 s_14000a5e0_32
#define s_140d265a0_35 s_140001440_32
#define s_140d265a0_36 s_140001440_32
#define s_140d265a0_37 s_140001440_32
#define s_140d265a0_38 s_140001440_32
#define s_140d265a0_39 s_1402ee3f0_34
#define s_140d265a0_40 s_140001440_32
#define s_140d265a0_41 s_140001440_32

#define FD_SLOTS_class_1465ab140 FD_SLOTS_class_1465a9f20
struct class_1465ab140_vtbl { FD_SLOTS_class_1465ab140 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab140_vtbl) == 288, "");
#define FD_FIELDS_class_1465ab140 FD_FIELDS_class_1465a9f20
struct class_1465ab140 { union { struct class_1465ab140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ab140 
#ifdef __cplusplus
struct class_1465ab140 * ctor(uint64_t a2); struct class_1465ab140 * deleting_dtor(uint32_t a2); struct s_140318010_0 * vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab140) == 1640, "");
struct s_140d265a0_43 {
    uint8_t _pad_0x0[376];
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[448];
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d265a0_43) == 832, "");
#define s_140d265a0_32 class_1465fb480

struct class_1465ab140;

uint64_t sub_140d265a0(struct class_1465ab140 *a1);

#ifdef __cplusplus
}
#endif
