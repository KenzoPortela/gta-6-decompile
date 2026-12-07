#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#define s_14184c860_1 s_140014c20_0

#define FD_SLOTS_class_146726e10 FD_SLOTS_class_146675860
struct class_146726e10_vtbl { FD_SLOTS_class_146726e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146726e10_vtbl) == 40, "");
#define FD_FIELDS_class_146726e10 FD_FIELDS_class_146675860
struct class_146726e10 { union { struct class_146726e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146726e10 
#ifdef __cplusplus
struct class_146726e10 * ctor(); void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146726e10) == 48, "");
struct s_14184c8a0_0 {
    uint8_t _pad_0x0[3123];
    uint8_t f0xc33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184c8a0_0) == 3124, "");

struct class_146726e10;
struct s_140014c20_0;
struct s_14184c8a0_0;

void sub_14184c8a0(struct s_14184c8a0_0 *a1);

#ifdef __cplusplus
}
#endif
