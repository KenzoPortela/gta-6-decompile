#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e830.h"
#define s_1418297f0_1 s_140d80780_35

#define FD_SLOTS_class_146384be0 FD_SLOTS_class_146384ba0
struct class_146384be0_vtbl { FD_SLOTS_class_146384be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384be0_vtbl) == 56, "");
#define FD_FIELDS_class_146384be0 FD_FIELDS_class_146384ba0 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146384be0 { union { struct class_146384be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384be0 
#ifdef __cplusplus
struct class_146384be0 * ctor(); uint64_t vf1(struct s_140d80780_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384be0) == 32, "");
#define s_1418297f0_32 class_146628a10
#define s_1418297f0_33 class_146628a10

struct class_146384be0;
struct s_140d80780_35;


#ifdef __cplusplus
}
#endif
