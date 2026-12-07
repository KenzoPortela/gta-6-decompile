#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"
#define s_141df04b0_32 s_140049890_33
#define s_141df0640_0 s_140003fc0_0
#define s_141df0640_32 s_14003eee0_32

#define FD_SLOTS_class_1463f5130 FD_SLOTS_class_1463f31c0
struct class_1463f5130_vtbl { FD_SLOTS_class_1463f5130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5130_vtbl) == 24, "");
#define FD_FIELDS_class_1463f5130 FD_FIELDS_class_1463f31c0 \
    uint8_t _pad_0x1c[4];
struct class_1463f5130 { union { struct class_1463f5130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f5130 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5130) == 32, "");
struct s_141df04b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df04b0_33) == 36, "");

struct class_1463f5130;
struct s_140003fc0_0;

void sub_141df0640(struct s_141df0640_0 *a1);

#ifdef __cplusplus
}
#endif
