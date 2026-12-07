#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"

#define FD_SLOTS_class_146681b90 FD_SLOTS_class_1461fedd8
struct class_146681b90_vtbl { FD_SLOTS_class_146681b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681b90_vtbl) == 16, "");
#define FD_FIELDS_class_146681b90 FD_FIELDS_class_1461fedd8 \
    uint8_t _pad_0x1091[15]; \
    uint64_t f0x10a0_64;
struct class_146681b90 { union { struct class_146681b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681b90 
#ifdef __cplusplus
struct class_146681b90 * ctor(); struct class_146681b90 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681b90) == 4264, "");
struct s_1402f0510_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f0510_1) == 36, "");
#define s_1402f0510_0 class_146681f30

#define s_1402f0510_0 class_146681f30
struct class_146681f30;
struct s_1402f0510_1;

extern uint8_t g_14ab75f2c[];
extern uint8_t g_14ab75f2d[];

void sub_1402f0510(struct s_1402f0510_0 *a1, struct s_1402f0510_1 *a2);

#ifdef __cplusplus
}
#endif
