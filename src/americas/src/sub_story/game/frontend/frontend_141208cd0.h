#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#define s_141208cd0_0 s_14052fd40_0
#define s_141208cd0_32 s_14052fd70_32

#define FD_SLOTS_class_1461ac870 FD_SLOTS_class_1461ad5a0
struct class_1461ac870_vtbl { FD_SLOTS_class_1461ac870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac870_vtbl) == 64, "");
#define FD_FIELDS_class_1461ac870 FD_FIELDS_class_1461ad5a0 \
    uint8_t _pad_0x11[7]; \
    uint8_t f0x18_8;
struct class_1461ac870 { union { struct class_1461ac870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ac870 
#ifdef __cplusplus
struct class_1461ac870 * ctor(uint32_t a2, uint8_t a3); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac870) == 25, "");

struct class_1461ac870;
struct class_1461ad5a0;
struct s_14052fd40_0;

extern const uint8_t g_1461ac870[];

uint64_t sub_141208cd0(struct s_141208cd0_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
