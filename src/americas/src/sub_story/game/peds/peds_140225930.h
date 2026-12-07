#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140225930_32 s_140001550_32
#define s_140225930_33 s_140003a10_33
#define s_140225930_34 s_14011b010_33
#define s_140225930_35 s_140003a10_33
#define s_140225930_36 s_140003a10_33
#define s_140225930_37 s_140003a10_33

#define FD_SLOTS_class_1461fffd0 FD_SLOTS_class_1466236a0
struct class_1461fffd0_vtbl { FD_SLOTS_class_1461fffd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fffd0_vtbl) == 72, "");
#define FD_FIELDS_class_1461fffd0 FD_FIELDS_class_1466236a0
struct class_1461fffd0 { union { struct class_1461fffd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fffd0 
#ifdef __cplusplus
struct class_1461fffd0 * ctor(void *a2); struct class_1461fffd0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fffd0) == 408, "");

void sub_140225930(void *a1);

#ifdef __cplusplus
}
#endif
