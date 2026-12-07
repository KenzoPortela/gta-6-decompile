#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#define s_144783f00_32 s_140003730_35
#define s_144783f00_33 s_140057c80_38
#define s_144783f00_35 s_140057c80_38

#define FD_SLOTS_class_146677270 FD_SLOTS_class_14668b330
struct class_146677270_vtbl { FD_SLOTS_class_146677270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677270_vtbl) == 72, "");
#define FD_FIELDS_class_146677270 FD_FIELDS_class_14668b330
struct class_146677270 { union { struct class_146677270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677270 
#ifdef __cplusplus
uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677270) == 94, "");
#define s_144783f00_34 class_146676680
#define s_144783f00_0 class_146677270

struct class_146677270;

uint64_t sub_144783f00(struct class_146677270 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
