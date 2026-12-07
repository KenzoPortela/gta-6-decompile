#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#define s_142141e10_32 s_1401774e0_33
#define s_142141e10_33 s_140095710_34

#define FD_SLOTS_class_1466e19b0 FD_SLOTS_class_1465b2370
struct class_1466e19b0_vtbl { FD_SLOTS_class_1466e19b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e19b0_vtbl) == 24, "");
#define FD_FIELDS_class_1466e19b0 FD_FIELDS_class_1465b2370
struct class_1466e19b0 { union { struct class_1466e19b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e19b0 
#ifdef __cplusplus
int8_t vf2(struct s_142141e10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e19b0) == 1672, "");
struct s_142141e10_1 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[12];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142141e10_1) == 146, "");

struct class_1466e19b0;
struct s_142141e10_1;


#ifdef __cplusplus
}
#endif
