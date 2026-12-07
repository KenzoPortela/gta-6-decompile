#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#define s_144784410_32 s_140003730_35
#define s_144784410_34 s_140057c80_38
#define s_144784410_35 s_140057c80_38

#define FD_SLOTS_class_1466771a0 FD_SLOTS_class_14668b330
struct class_1466771a0_vtbl { FD_SLOTS_class_1466771a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466771a0_vtbl) == 72, "");
#define FD_FIELDS_class_1466771a0 FD_FIELDS_class_14668b330
struct class_1466771a0 { union { struct class_1466771a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466771a0 
#ifdef __cplusplus
uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466771a0) == 94, "");
#define s_144784410_33 class_146676680
#define s_144784410_0 class_1466771a0

struct class_1466771a0;

uint64_t sub_144784410(struct class_1466771a0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
