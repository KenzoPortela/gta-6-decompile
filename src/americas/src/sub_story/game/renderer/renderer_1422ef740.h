#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1461af050 FD_SLOTS_class_146209118 \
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
struct class_1461af050_vtbl { FD_SLOTS_class_1461af050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af050_vtbl) == 88, "");
#define FD_FIELDS_class_1461af050 FD_FIELDS_class_146209118
struct class_1461af050 { union { struct class_1461af050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af050 
#ifdef __cplusplus
uint64_t vf5(); void * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af050) == 408, "");

struct class_1461af050;

extern const uint8_t g_1461af050[];

void sub_1422ef740(uint64_t a1, struct class_1461af050 *a2);

#ifdef __cplusplus
}
#endif
