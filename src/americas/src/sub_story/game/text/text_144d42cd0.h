#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#define s_144d42cd0_32 s_1402bc1e0_32
#define s_144d42e00_33 s_1402bc1e0_32
#define s_144d42f30_33 s_1402bc1e0_32
#define s_144d42d70_35 s_1402bd670_32
#define s_144d42e00_35 s_1402bd670_32
#define s_144d42f30_35 s_1402bd670_32
#define s_144d42e00_34 s_140596330_39
#define s_144d42d70_34 s_140bd7660_34
#define s_144d42e00_32 s_140bd5d80_36
#define s_144d42f10_33 s_1404b8000_32
#define s_144d42f30_36 s_140014c20_0
#define s_144d42f30_37 s_140014c20_0
#define s_145490090_0 s_14041fc70_0

#define FD_SLOTS_class_146745670 FD_SLOTS_class_14673d360
struct class_146745670_vtbl { FD_SLOTS_class_146745670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146745670_vtbl) == 232, "");
#define FD_FIELDS_class_146745670 FD_FIELDS_class_14673d360
struct class_146745670 { union { struct class_146745670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146745670 
#ifdef __cplusplus
struct class_146745670 * ctor(struct class_14663e220 *a2); uint64_t vf11(uint32_t a2, struct s_140d04ef0_0 *a3); uint64_t vf26(); void * vf27(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146745670) == 184, "");
struct s_144d42d70_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d42d70_32) == 160, "");
struct s_144d42d70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d42d70_33) == 24, "");
struct s_144d42f10_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d42f10_32) == 160, "");
#define s_144d42cd0_2 class_14663e220
#define s_144d42f30_32 class_14663e220
#define s_144d42f30_34 class_146745670

struct class_146745670;
#define s_140d04dc0_1 class_14663e220
struct class_14663e220;
struct s_140d04ef0_0;
#define s_144d42cd0_2 class_14663e220
struct class_14663e220;
struct s_14041fc70_0;

extern const uint8_t g_146745670[];

uint64_t class_146745930__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d42cd0_2 *a3);

#ifdef __cplusplus
}
#endif
