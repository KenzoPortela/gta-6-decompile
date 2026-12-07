#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1461bb160 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461bb160_vtbl { FD_SLOTS_class_1461bb160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb160_vtbl) == 88, "");
#define FD_FIELDS_class_1461bb160 FD_FIELDS_class_146209118
struct class_1461bb160 { union { struct class_1461bb160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bb160 
#ifdef __cplusplus
struct class_1461bb160 * ctor(struct class_146318d70 *a2, void *a3); struct class_1461bb160 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb160) == 408, "");

struct class_1461bb160;
struct class_146318d70;

extern const uint8_t g_1461bb160[];
extern const uint8_t g_1461bb1b8[];


#ifdef __cplusplus
}
#endif
