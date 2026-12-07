#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"

#define FD_SLOTS_class_1463357a0 FD_SLOTS_class_146335780
struct class_1463357a0_vtbl { FD_SLOTS_class_1463357a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463357a0_vtbl) == 16, "");
#define FD_FIELDS_class_1463357a0 FD_FIELDS_class_146335780 \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1463357a0 { union { struct class_1463357a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463357a0 
#ifdef __cplusplus
struct class_1463357a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463357a0) == 32, "");

struct class_1463357a0;

extern const uint8_t g_1463357a0[];

struct class_1463357a0 *sub_141475640(void);

#ifdef __cplusplus
}
#endif
