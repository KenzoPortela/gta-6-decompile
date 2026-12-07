#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1461c3ae0 FD_SLOTS_class_146209118 \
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
struct class_1461c3ae0_vtbl { FD_SLOTS_class_1461c3ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c3ae0_vtbl) == 88, "");
#define FD_FIELDS_class_1461c3ae0 FD_FIELDS_class_146209118
struct class_1461c3ae0 { union { struct class_1461c3ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c3ae0 
#ifdef __cplusplus
struct class_1461c3ae0 * ctor(); struct class_1461c3ae0 * ctor_2(struct class_146318d70 *a2, uint32_t a3, uint32_t a4); struct class_1461c3ae0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c3ae0) == 408, "");

struct class_1461c3ae0;


#ifdef __cplusplus
}
#endif
