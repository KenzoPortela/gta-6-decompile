#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142f6ff60_0 s_140369160_0

#define FD_SLOTS_class_1463a8a50 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1463a8a50_vtbl { FD_SLOTS_class_1463a8a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8a50_vtbl) == 1128, "");
#define FD_FIELDS_class_1463a8a50 FD_FIELDS_class_14620d720
struct class_1463a8a50 { union { struct class_1463a8a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a8a50 
#ifdef __cplusplus
struct class_1463a8a50 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a8a50) == 1640, "");

struct class_1463a8a50;
struct s_140369160_0;

extern const uint8_t g_1463a8a50[];

void sub_142f6ff60(struct s_142f6ff60_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
