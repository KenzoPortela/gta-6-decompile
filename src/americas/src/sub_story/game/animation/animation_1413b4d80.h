#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_1413b4d80_32 s_1400016d0_33
#define s_1413b4ed0_0 s_1405aedd0_0
#define s_1413b4d80_35 s_140001440_34

#define FD_SLOTS_class_14620d2a0 FD_SLOTS_class_14620ae90
struct class_14620d2a0_vtbl { FD_SLOTS_class_14620d2a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14620d2a0_vtbl) == 1152, "");
#define FD_FIELDS_class_14620d2a0 FD_FIELDS_class_14620ae90
struct class_14620d2a0 { union { struct class_14620d2a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14620d2a0 
#ifdef __cplusplus
struct class_14620d2a0 * ctor(uint64_t a2, void *a3); struct class_14620d2a0 * deleting_dtor(uint32_t a2); struct class_14620d2a0 * vf140(); uint64_t vf57();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14620d2a0) == 1640, "");
struct s_1413b4d80_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4d80_33) == 4592, "");
struct s_1413b4d80_34 {
    uint8_t _pad_0x0[1048];
    uint32_t f0x418_32;
    union { uint32_t f0x41c_32; float f0x41c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4d80_34) == 1056, "");
#define s_1413b4d80_0 class_146519000

struct class_146519000;
struct s_1405aedd0_0;

void sub_1413b4d80(struct class_146519000 *a1);
int32_t sub_1413b4ed0(struct s_1413b4ed0_0 *a1);

#ifdef __cplusplus
}
#endif
