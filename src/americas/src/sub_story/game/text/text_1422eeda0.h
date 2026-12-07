#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1466255f0 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1466255f0_vtbl { FD_SLOTS_class_1466255f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466255f0_vtbl) == 112, "");
#define FD_FIELDS_class_1466255f0 FD_FIELDS_class_146209118
struct class_1466255f0 { union { struct class_1466255f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466255f0 
#ifdef __cplusplus
struct class_1466255f0 * vf0(uint32_t a2); uint64_t vf13(void *a2); void vf12(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466255f0) == 408, "");

struct class_1466255f0;

extern const uint8_t g_1466255e0[];
extern const uint8_t g_1466255f0[];

uint64_t sub_1422eeda0(uint64_t a1, struct class_1466255f0 *a2);

#ifdef __cplusplus
}
#endif
