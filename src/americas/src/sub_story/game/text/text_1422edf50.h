#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1461b1500 FD_SLOTS_class_146209118 \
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
struct class_1461b1500_vtbl { FD_SLOTS_class_1461b1500 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1500_vtbl) == 112, "");
#define FD_FIELDS_class_1461b1500 FD_FIELDS_class_146209118
struct class_1461b1500 { union { struct class_1461b1500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1500 
#ifdef __cplusplus
struct class_1461b1500 * ctor(); uint64_t vf12(void *a2); uint64_t vf13(void *a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1500) == 408, "");

struct class_1461b1500;
struct class_146209118;

extern const uint8_t g_1461b1500[];

struct class_1461b1500 *sub_1422edf50(void);
void sub_1422edf80(uint64_t a1, struct class_1461b1500 *a2);
uint64_t sub_1422edf90(uint64_t a1, struct class_146209118 *a2);

#ifdef __cplusplus
}
#endif
