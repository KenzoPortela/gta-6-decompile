#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_140e06ec0.h"
#define s_144236df0_0 s_140d80780_35

#define FD_SLOTS_class_1465b9310 FD_SLOTS_class_1465be0a0
struct class_1465b9310_vtbl { FD_SLOTS_class_1465b9310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9310_vtbl) == 112, "");
#define FD_FIELDS_class_1465b9310 FD_FIELDS_class_1465be0a0
struct class_1465b9310 { union { struct class_1465b9310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9310 
#ifdef __cplusplus
struct class_1465b9310 * ctor(struct class_146646980 *a2); struct class_1465b9310 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9310) == 1640, "");
#define s_144236d00_32 class_146628a10
#define s_144236fa0_32 class_146628a10

struct class_1465b9310;
struct class_1465be0a0;
struct s_140d80780_35;

extern const uint8_t g_1465b9310[];

uint64_t sub_144236df0(struct s_144236df0_0 *a1);

#ifdef __cplusplus
}
#endif
