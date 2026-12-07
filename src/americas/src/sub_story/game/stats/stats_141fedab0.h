#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"

#define FD_SLOTS_class_1463b68a0 FD_SLOTS_class_1463b4560
struct class_1463b68a0_vtbl { FD_SLOTS_class_1463b68a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b68a0_vtbl) == 80, "");
#define FD_FIELDS_class_1463b68a0 FD_FIELDS_class_1463b4560 \
    uint8_t _pad_0x2e0[16];
struct class_1463b68a0 { union { struct class_1463b68a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b68a0 
#ifdef __cplusplus
struct class_1463b68a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b68a0) == 752, "");

struct class_1463b68a0;

extern const uint8_t g_1463b68a0[];

struct class_1463b68a0 *sub_141fedab0(void);

#ifdef __cplusplus
}
#endif
