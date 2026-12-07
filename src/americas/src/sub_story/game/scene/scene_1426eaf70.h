#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1426f2260.h"
#define s_1426eb090_1 s_1400016d0_33
#define s_1426eafd0_32 s_140002320_36
#define s_1426eb090_33 s_140080cb0_32
#define s_1426eb090_34 s_140001440_34
#define s_1426eb090_35 s_140001440_34
#define s_1426eb090_36 s_140a3b8f0_37

#define FD_SLOTS_class_146214a30 FD_SLOTS_class_14621f120
struct class_146214a30_vtbl { FD_SLOTS_class_146214a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146214a30_vtbl) == 1152, "");
#define FD_FIELDS_class_146214a30 FD_FIELDS_class_14621f120
struct class_146214a30 { union { struct class_146214a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146214a30 
#ifdef __cplusplus
int32_t vf50(uint64_t a2, struct s_141188200_2 *a3); int32_t vf86(struct s_1400016d0_33 *a2); struct class_146214a30 * ctor(void *a2, void *a3); struct class_146214a30 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146214a30) == 1640, "");
struct s_1426eb090_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426eb090_32) == 2208, "");

struct class_146214a30;
struct s_141188200_2;
struct s_1400016d0_33;

extern const uint8_t g_146214a30[];

int32_t class_146214a30__vf3(void);

#ifdef __cplusplus
}
#endif
