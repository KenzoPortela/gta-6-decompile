#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_14094eaa0_32 s_140040480_32
#define s_14094eaa0_33 s_140261080_32

#define FD_SLOTS_class_14662e0f0 FD_SLOTS_class_1461d2110
struct class_14662e0f0_vtbl { FD_SLOTS_class_14662e0f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662e0f0_vtbl) == 288, "");
#define FD_FIELDS_class_14662e0f0 FD_FIELDS_class_1461d2110
struct class_14662e0f0 { union { struct class_14662e0f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662e0f0 
#ifdef __cplusplus
struct class_14662e0f0 * ctor(uint64_t a2); struct class_14662e0f0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf29();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662e0f0) == 1640, "");
struct s_14094ea50_32 {
    uint8_t _pad_0x0[2884];
    uint32_t f0xb44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ea50_32) == 2888, "");
#define s_14094eaa0_0 class_14662e0f0

struct class_14662e0f0;

extern uint8_t g_149e2f548[];
extern uint8_t g_149e2f554;

float sub_14094eaa0(struct class_14662e0f0 *a1);

#ifdef __cplusplus
}
#endif
