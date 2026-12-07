#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"

#define FD_SLOTS_class_146536e00 FD_SLOTS_class_146712d60
struct class_146536e00_vtbl { FD_SLOTS_class_146536e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146536e00_vtbl) == 72, "");
#define FD_FIELDS_class_146536e00 FD_FIELDS_class_146712d60
struct class_146536e00 { union { struct class_146536e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146536e00 
#ifdef __cplusplus
void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146536e00) == 80, "");
struct s_140188170_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140188170_0) == 17, "");

struct s_140188170_0;
#define s_140629cf0_0 class_146536e00
struct class_146536e00;

void sub_140188170(struct s_140188170_0 *a1);
void sub_1401881a0(struct s_140629cf0_0 *a1);

#ifdef __cplusplus
}
#endif
