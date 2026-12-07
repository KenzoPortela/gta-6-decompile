#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_14658df30 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14658df30_vtbl { FD_SLOTS_class_14658df30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658df30_vtbl) == 56, "");
#define FD_SLOTS_class_14658dfb0 FD_SLOTS_class_14658df30
struct class_14658dfb0_vtbl { FD_SLOTS_class_14658dfb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658dfb0_vtbl) == 56, "");
#define FD_FIELDS_class_14658df30 FD_FIELDS_class_146209118
struct class_14658df30 { union { struct class_14658df30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658df30 
#ifdef __cplusplus
struct class_14658df30 * ctor(); struct class_14658df30 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658df30) == 408, "");
#define FD_FIELDS_class_14658dfb0 FD_FIELDS_class_14658df30
struct class_14658dfb0 { union { struct class_14658dfb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658dfb0 
#ifdef __cplusplus
struct class_14658dfb0 * ctor(); struct class_14658dfb0 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658dfb0) == 408, "");

struct class_14658dfb0;

extern const uint8_t g_14658dfb0[];

struct class_14658dfb0 *sub_1416bebb0(void);

#ifdef __cplusplus
}
#endif
