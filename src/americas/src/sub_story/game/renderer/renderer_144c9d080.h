#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#define s_144c9d080_1 s_140007de0_32
#define s_144c9d080_33 s_1400682f0_33

#define FD_SLOTS_class_14670d780 FD_SLOTS_class_1466ff2f0 \
    fn_t vf18;
struct class_14670d780_vtbl { FD_SLOTS_class_14670d780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670d780_vtbl) == 152, "");
#define FD_FIELDS_class_14670d780 FD_FIELDS_class_1466ff2f0
struct class_14670d780 { union { struct class_14670d780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670d780 
#ifdef __cplusplus
uint64_t vf18(); void vf10(struct s_140007de0_32 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670d780) == 40, "");
struct s_144c9d080_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9d080_32) == 42, "");
struct s_144c9d080_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9d080_34) == 40, "");

struct class_14670d780;
struct s_140007de0_32;

void *sub_144c9d1b0(void *a1);

#ifdef __cplusplus
}
#endif
