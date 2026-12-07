#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_146625500 FD_SLOTS_class_146209118 \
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
struct class_146625500_vtbl { FD_SLOTS_class_146625500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625500_vtbl) == 112, "");
#define FD_FIELDS_class_146625500 FD_FIELDS_class_146209118
struct class_146625500 { union { struct class_146625500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625500 
#ifdef __cplusplus
struct class_146625500 * ctor(); uint64_t vf12(void *a2); uint64_t vf13(void *a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625500) == 408, "");

struct class_146625500;

extern const uint8_t g_146625500[];

struct class_146625500 *sub_14181b960(void);

#ifdef __cplusplus
}
#endif
