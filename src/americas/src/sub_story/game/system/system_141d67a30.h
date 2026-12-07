#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#define s_141d67a30_33 s_1402bc1e0_32
#define s_141d67a30_37 s_1402bd670_32
#define s_141d67a30_38 s_1402bd670_32
#define s_141d67a30_35 s_140014c20_0

#define FD_SLOTS_class_1467365b0 FD_SLOTS_class_14663e320
struct class_1467365b0_vtbl { FD_SLOTS_class_1467365b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467365b0_vtbl) == 200, "");
#define FD_FIELDS_class_1467365b0 FD_FIELDS_class_14663e320
struct class_1467365b0 { union { struct class_1467365b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467365b0 
#ifdef __cplusplus
struct class_1467365b0 * ctor_2(struct class_14663e220 *a2); struct class_1467365b0 * vf2(uint32_t a2); uint64_t vf11(uint32_t a2, struct s_140d3fc30_0 *a3); void ctor(); void vf13(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467365b0) == 184, "");
struct s_141d67a30_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d67a30_2) == 72, "");
#define s_141d67a30_1 class_146568df0
#define s_141d67a30_34 class_146568df0
#define s_141d67a30_36 class_146568df0
#define s_141d67a30_32 class_14663e220
#define s_141d67a30_0 class_1467365b0

#define s_141d67a30_0 class_1467365b0
struct class_1467365b0;
#define s_141d67a30_1 class_146568df0
struct class_146568df0;
struct s_141d67a30_2;

int8_t sub_141d67a30(struct s_141d67a30_0 *a1, struct s_141d67a30_1 *a2, struct s_141d67a30_2 *a3);

#ifdef __cplusplus
}
#endif
