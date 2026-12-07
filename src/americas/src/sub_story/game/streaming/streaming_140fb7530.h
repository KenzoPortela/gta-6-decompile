#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_140fb7540_32 s_140001550_32
#define s_140fb7540_33 s_140003a10_33
#define s_140fb7540_34 s_14011b010_33
#define s_140fb7540_35 s_140003a10_33
#define s_140fb7540_36 s_140003a10_33
#define s_140fb7540_37 s_140003a10_33

#define FD_SLOTS_class_1466818e0 FD_SLOTS_class_146209118 \
    fn_t vf1;
struct class_1466818e0_vtbl { FD_SLOTS_class_1466818e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466818e0_vtbl) == 16, "");
#define FD_FIELDS_class_1466818e0 FD_FIELDS_class_146209118
struct class_1466818e0 { union { struct class_1466818e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466818e0 
#ifdef __cplusplus
struct class_1466818e0 * ctor(void *a2); struct class_1466818e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466818e0) == 408, "");

struct class_1466818e0;

extern const uint8_t g_1466818e0[];

void sub_140fb7530(void *a1);
void sub_140fb7540(void *a1);

#ifdef __cplusplus
}
#endif
