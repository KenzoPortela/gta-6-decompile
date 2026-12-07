#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"

#define FD_SLOTS_class_146617e30 FD_SLOTS_class_1465fd150
struct class_146617e30_vtbl { FD_SLOTS_class_146617e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146617e30_vtbl) == 96, "");
#define FD_FIELDS_class_146617e30 FD_FIELDS_class_1465fd150 \
    uint8_t _pad_0x25[3];
struct class_146617e30 { union { struct class_146617e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146617e30 
#ifdef __cplusplus
int8_t vf11(struct s_1443face0_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146617e30) == 40, "");

struct class_146617e30;

extern const uint8_t g_146617e30[];

void sub_1443fac50(uint64_t a1, struct class_146617e30 *a2);

#ifdef __cplusplus
}
#endif
