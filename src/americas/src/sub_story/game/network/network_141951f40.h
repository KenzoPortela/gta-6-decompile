#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_141951f40_1 s_1400016d0_33
#define s_141951f40_32 s_140001440_34
#define s_141951f40_33 s_1403f98d0_32
#define s_141951f40_34 s_1403f98d0_32
#define s_141951f40_35 s_14000a5e0_32
#define s_141951f40_36 s_14004a9e0_33
#define s_141951f40_38 s_140566190_32
#define s_141951f40_39 s_1400b28f0_35
#define s_141951f40_40 s_140082570_33
#define s_141951f40_41 s_1404a7dc0_0
#define s_141951f40_42 s_140686490_0
#define s_141952380_32 s_140001440_34
#define s_141952410_32 s_1403acf80_32
#define s_141952410_33 s_140082570_33
#define s_141952410_34 s_140080b90_33

#define FD_SLOTS_class_146215810 FD_SLOTS_class_14620ae90
struct class_146215810_vtbl { FD_SLOTS_class_146215810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146215810_vtbl) == 1152, "");
#define FD_FIELDS_class_146215810 FD_FIELDS_class_14620ae90
struct class_146215810 { union { struct class_146215810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146215810 
#ifdef __cplusplus
int32_t vf54(struct s_1400016d0_33 *a2); int32_t vf86(struct s_1400016d0_33 *a2); struct class_146215810 * ctor(void *a2); void * vf59(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146215810) == 1640, "");
struct s_141951f40_37 {
    uint8_t _pad_0x0[22];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[281];
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141951f40_37) == 308, "");

struct class_146215810;
struct s_1400016d0_33;

int8_t sub_141952410(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
