#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146384140 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146384140_vtbl { FD_SLOTS_class_146384140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384140_vtbl) == 56, "");
#define FD_SLOTS_class_146385fe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146385fe0_vtbl { FD_SLOTS_class_146385fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385fe0_vtbl) == 72, "");
#define FD_FIELDS_class_146384140 FD_FIELDS_class_1466c7160
struct class_146384140 { union { struct class_146384140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384140 
#ifdef __cplusplus
struct class_146384140 * ctor(struct class_146385fe0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384140) == 1640, "");
#define FD_FIELDS_class_146385fe0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_146385fe0 { union { struct class_146385fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385fe0 
#ifdef __cplusplus
int32_t vf4(); struct class_146385fe0 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385fe0) == 32, "");
#define s_141fde6e0_1 class_146385fe0

struct class_146384140;
struct class_146385fe0;

extern const uint8_t g_146384140[];


#ifdef __cplusplus
}
#endif
