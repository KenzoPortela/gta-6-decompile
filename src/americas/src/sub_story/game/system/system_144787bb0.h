#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#define s_144787bc0_32 s_140003730_35
#define s_144787bc0_34 s_140057c80_38
#define s_144787bc0_35 s_140057c80_38

#define FD_SLOTS_class_1466773b0 FD_SLOTS_class_14668b330
struct class_1466773b0_vtbl { FD_SLOTS_class_1466773b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466773b0_vtbl) == 72, "");
#define FD_FIELDS_class_1466773b0 FD_FIELDS_class_14668b330
struct class_1466773b0 { union { struct class_1466773b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466773b0 
#ifdef __cplusplus
uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466773b0) == 94, "");
#define s_144787bc0_33 class_146676680
#define s_144787bc0_0 class_1466773b0

struct class_1466773b0;

uint64_t sub_144787bc0(struct class_1466773b0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
