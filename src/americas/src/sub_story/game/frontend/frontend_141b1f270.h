#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec5f0.h"
#define s_141b1f310_32 s_140003730_35

#define FD_SLOTS_class_1465c0480 FD_SLOTS_class_1465be1f0
struct class_1465c0480_vtbl { FD_SLOTS_class_1465c0480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0480_vtbl) == 112, "");
#define FD_SLOTS_class_1466469c0 FD_SLOTS_class_1466469a0
struct class_1466469c0_vtbl { FD_SLOTS_class_1466469c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466469c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465c0480 FD_FIELDS_class_1465be1f0
struct class_1465c0480 { union { struct class_1465c0480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0480 
#ifdef __cplusplus
struct class_1465c0480 * ctor(struct class_1466469c0 *a2); struct class_1465c0480 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0480) == 1640, "");
#define FD_FIELDS_class_1466469c0 FD_FIELDS_class_1466469a0 \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    uint8_t _pad_0x74[12];
struct class_1466469c0 { union { struct class_1466469c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466469c0 
#ifdef __cplusplus
struct class_1465c0480 * vf1(); struct class_1466469c0 * ctor(); struct class_1466469c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466469c0) == 128, "");
#define s_141b1f270_32 class_146628a10

struct class_1465be1f0;
struct class_1465c0480;
struct class_1466469c0;

extern const uint8_t g_1465be1f0[];
extern const uint8_t g_1465c0480[];


#ifdef __cplusplus
}
#endif
