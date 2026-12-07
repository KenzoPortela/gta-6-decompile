#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

#define FD_SLOTS_class_1465a1960 FD_SLOTS_class_14659e650
struct class_1465a1960_vtbl { FD_SLOTS_class_1465a1960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a1960_vtbl) == 32, "");
#define FD_FIELDS_class_1465a1960 FD_FIELDS_class_14659e650
struct class_1465a1960 { union { struct class_1465a1960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a1960 
#ifdef __cplusplus
uint64_t vf2(struct s_140001550_33 *a2, uint64_t a3); uint64_t vf3(struct s_14044f900_0 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a1960) == 128, "");

struct class_1465a1960;

extern uint64_t g_146daef50;

struct class_1465a1960 *class_1466a17d8__vf1(void);

#ifdef __cplusplus
}
#endif
