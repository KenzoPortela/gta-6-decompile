#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1465a31e8 FD_SLOTS_class_146209118 \
    fn_t vf1;
struct class_1465a31e8_vtbl { FD_SLOTS_class_1465a31e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a31e8_vtbl) == 16, "");
#define FD_FIELDS_class_1465a31e8 FD_FIELDS_class_146209118
struct class_1465a31e8 { union { struct class_1465a31e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a31e8 
#ifdef __cplusplus
struct class_1465a31e8 * ctor(struct s_1400095e0_35 *a2); struct class_1465a31e8 * ctor_2(uint8_t a2); struct class_1465a31e8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a31e8) == 408, "");
#define s_141a93570_0 class_1465a31e8

#define s_141a93570_0 class_1465a31e8
struct class_1465a31e8;

void sub_141a93570(struct s_141a93570_0 *a1);

#ifdef __cplusplus
}
#endif
