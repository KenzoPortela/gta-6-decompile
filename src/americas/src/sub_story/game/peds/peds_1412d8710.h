#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_14654fd08 FD_SLOTS_class_146209118 \
    fn_t vf1;
struct class_14654fd08_vtbl { FD_SLOTS_class_14654fd08 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654fd08_vtbl) == 16, "");
#define FD_FIELDS_class_14654fd08 FD_FIELDS_class_146209118
struct class_14654fd08 { union { struct class_14654fd08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654fd08 
#ifdef __cplusplus
struct class_14654fd08 * ctor(void *a2); struct class_14654fd08 * deleting_dtor(uint32_t a2); uint64_t vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654fd08) == 408, "");
#define s_1412d8710_0 class_14654fd08

#define s_1412d8710_0 class_14654fd08
struct class_14654fd08;

void sub_1412d8710(struct s_1412d8710_0 *a1);

#ifdef __cplusplus
}
#endif
