#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1461cbbd0 FD_SLOTS_class_146209118 \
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
struct class_1461cbbd0_vtbl { FD_SLOTS_class_1461cbbd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbbd0_vtbl) == 88, "");
#define FD_FIELDS_class_1461cbbd0 FD_FIELDS_class_146209118
struct class_1461cbbd0 { union { struct class_1461cbbd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cbbd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbbd0) == 408, "");

struct class_1461cbbd0;

extern const uint8_t g_1461cbbd0[];
extern uint32_t g_1468799b0;

uint64_t sub_1423ae8b0(void *a1, uint32_t a2);
struct class_1461cbbd0 *sub_1423ae8c0(void *a1, uint32_t a2, uint32_t a3);
int8_t class_1461cbbd0__vf7(uint64_t a1, void *a2);
void *class_1461cbbd0__vf8(uint64_t a1, void *a2);
void sub_1423ae9c0(void *a1);
void sub_1423ae9d0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
