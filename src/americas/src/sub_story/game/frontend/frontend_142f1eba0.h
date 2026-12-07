#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"

#define FD_SLOTS_class_1463a93a0 FD_SLOTS_class_146397c10
struct class_1463a93a0_vtbl { FD_SLOTS_class_1463a93a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a93a0_vtbl) == 56, "");
#define FD_FIELDS_class_1463a93a0 FD_FIELDS_class_146397c10 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1463a93a0 { union { struct class_1463a93a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a93a0 
#ifdef __cplusplus
int32_t vf1(); int8_t vf3(); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a93a0) == 40, "");

struct class_1463a93a0;

extern const uint8_t g_1463a93a0[];

void sub_142f1eba0(uint64_t a1, struct class_1463a93a0 *a2);

#ifdef __cplusplus
}
#endif
