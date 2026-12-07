#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#define s_14495e190_0 s_14109a370_0
#define s_14495e190_1 s_14109a370_1
#define s_14495e190_32 s_14109a370_32
#define s_14495e190_33 s_14109a370_33
#define s_14495e190_34 s_14109a370_34
#define s_14495e190_35 s_140218410_32
#define s_144f62a80_2 s_140034e90_1

#define FD_SLOTS_class_146699ac0 FD_SLOTS_class_146698de0
struct class_146699ac0_vtbl { FD_SLOTS_class_146699ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146699ac0_vtbl) == 536, "");
#define FD_FIELDS_class_146699ac0 FD_FIELDS_class_146698de0
struct class_146699ac0 { union { struct class_146699ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146699ac0 
#ifdef __cplusplus
struct class_146699ac0 * ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146699ac0) == 15184, "");

struct class_146698de0;
struct class_146699ac0;
#define s_1407ffe80_1 class_146696f80
struct class_146696f80;
struct s_14109a370_0;
struct s_14109a370_1;
struct s_140034e90_1;

extern const uint8_t g_146699ac0[];

uint64_t sub_14495e190(struct s_14495e190_0 *a1, struct s_14495e190_1 *a2);
void *sub_14495e280(void *a1);

#ifdef __cplusplus
}
#endif
