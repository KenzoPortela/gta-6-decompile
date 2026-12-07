#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146648ac0 FD_SLOTS_class_146640048
struct class_146648ac0_vtbl { FD_SLOTS_class_146648ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648ac0_vtbl) == 16, "");
#define FD_FIELDS_class_146648ac0 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[67];
struct class_146648ac0 { union { struct class_146648ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648ac0 
#ifdef __cplusplus
struct class_146648ac0 * ctor(); struct class_146648ac0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648ac0) == 112, "");

struct class_146648ac0;

struct class_146648ac0 *sub_144619730(void);

#ifdef __cplusplus
}
#endif
