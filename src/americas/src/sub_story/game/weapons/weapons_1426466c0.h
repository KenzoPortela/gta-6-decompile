#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"

#define FD_SLOTS_class_146659800 FD_SLOTS_class_1466597d0
struct class_146659800_vtbl { FD_SLOTS_class_146659800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146659800_vtbl) == 48, "");
#define FD_FIELDS_class_146659800 FD_FIELDS_class_1466597d0 \
    uint8_t _pad_0x148[8];
struct class_146659800 { union { struct class_146659800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146659800 
#ifdef __cplusplus
struct class_146659800 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146659800) == 336, "");

struct class_146659800;

struct class_146659800 *sub_1426466c0(void);

#ifdef __cplusplus
}
#endif
