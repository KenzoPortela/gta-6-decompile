#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1461b1340 FD_SLOTS_class_146209118 \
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
struct class_1461b1340_vtbl { FD_SLOTS_class_1461b1340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1340_vtbl) == 112, "");
#define FD_FIELDS_class_1461b1340 FD_FIELDS_class_146209118
struct class_1461b1340 { union { struct class_1461b1340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1340 
#ifdef __cplusplus
int32_t vf13(void *a2); struct class_1461b1340 * ctor(); uint64_t vf12(void *a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1340) == 408, "");

struct class_1461b1340;

extern const uint8_t g_1461b1340[];

struct class_1461b1340 *sub_1422ee9d0(void);
void sub_1422eea00(uint64_t a1, struct class_1461b1340 *a2);

#ifdef __cplusplus
}
#endif
