#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1413b4310_0 s_1413b4260_0

#define FD_SLOTS_class_146247250 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_146247250_vtbl { FD_SLOTS_class_146247250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146247250_vtbl) == 1128, "");
#define FD_FIELDS_class_146247250 FD_FIELDS_class_146209880
struct class_146247250 { union { struct class_146247250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146247250 
#ifdef __cplusplus
int32_t vf7(struct s_140001830_35 *a2, uint64_t a3); int8_t vf2(struct s_142704c00_1 *a2); struct class_146247250 * ctor(uint64_t a2, uint32_t a3, uint32_t a4); struct class_146247250 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146247250) == 1640, "");

struct s_1413b4260_0;

void sub_1413b4310(struct s_1413b4310_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
