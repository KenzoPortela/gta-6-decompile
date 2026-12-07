#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1406d1370_0 s_1403667f0_0

#define FD_SLOTS_class_14631d450 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2;
struct class_14631d450_vtbl { FD_SLOTS_class_14631d450 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631d450_vtbl) == 24, "");
#define FD_FIELDS_class_14631d450 FD_FIELDS_class_1466c7160
struct class_14631d450 { union { struct class_14631d450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631d450 
#ifdef __cplusplus
int8_t vf2(struct s_14123ed60_39 *a2); struct class_14631d450 * ctor(); struct class_14631d450 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631d450) == 1640, "");

struct s_1403667f0_0;

void *sub_1406d1370(struct s_1406d1370_0 *a1);

#ifdef __cplusplus
}
#endif
