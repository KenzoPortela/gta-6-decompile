#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146690700 FD_SLOTS_class_14671b360
struct class_146690700_vtbl { FD_SLOTS_class_146690700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690700_vtbl) == 40, "");
#define FD_FIELDS_class_146690700 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_146690700 { union { struct class_146690700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690700 
#ifdef __cplusplus
struct class_146690700 * ctor(); struct class_146690700 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690700) == 64, "");

struct class_146690700;

struct class_146690700 *sub_1448c7900(void);

#ifdef __cplusplus
}
#endif
