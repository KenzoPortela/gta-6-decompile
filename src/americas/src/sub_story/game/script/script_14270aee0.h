#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

#define FD_SLOTS_class_1462de050 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_1462de050_vtbl { FD_SLOTS_class_1462de050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462de050_vtbl) == 1128, "");
#define FD_SLOTS_class_146256bb0 FD_SLOTS_class_1462de050
struct class_146256bb0_vtbl { FD_SLOTS_class_146256bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146256bb0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462de050 FD_FIELDS_class_146209880
struct class_1462de050 { union { struct class_1462de050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462de050 
#ifdef __cplusplus
struct class_1462de050 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462de050) == 1640, "");
#define FD_FIELDS_class_146256bb0 FD_FIELDS_class_1462de050
struct class_146256bb0 { union { struct class_146256bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146256bb0 
#ifdef __cplusplus
struct class_146256bb0 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6); struct class_146256bb0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146256bb0) == 1640, "");

struct class_146256bb0;
struct class_1462de050;

extern const uint8_t g_146256bb0[];
extern const uint8_t g_1462de050[];


#ifdef __cplusplus
}
#endif
