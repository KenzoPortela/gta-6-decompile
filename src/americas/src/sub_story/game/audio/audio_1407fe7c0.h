#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#define s_1407fe7d0_32 s_14004cb50_0
#define s_1407fe7d0_33 s_14006aff0_33

#define FD_SLOTS_class_14652be60 FD_SLOTS_class_14652bdf0
struct class_14652be60_vtbl { FD_SLOTS_class_14652be60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652be60_vtbl) == 112, "");
#define FD_FIELDS_class_14652be60 FD_FIELDS_class_14652bdf0 \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64;
struct class_14652be60 { union { struct class_14652be60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652be60 
#ifdef __cplusplus
struct class_14652be60 * ctor(uint64_t a2, struct class_14652d2c0 *a3); struct class_14652be60 * vf3(uint32_t a2); uint64_t vf13(); void vf4(); void vf7(struct s_14207a170_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652be60) == 96, "");
#define s_1407fe7d0_0 class_14652be60

struct class_14652be60;

void sub_1407fe7d0(struct class_14652be60 *a1);

#ifdef __cplusplus
}
#endif
