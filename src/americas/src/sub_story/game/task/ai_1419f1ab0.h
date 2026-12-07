#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"

#define FD_SLOTS_class_146691210 FD_SLOTS_class_14668d070
struct class_146691210_vtbl { FD_SLOTS_class_146691210 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691210_vtbl) == 40, "");
#define FD_FIELDS_class_146691210 FD_FIELDS_class_14668d070 \
    uint8_t _pad_0x44[4];
struct class_146691210 { union { struct class_146691210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691210 
#ifdef __cplusplus
struct class_146691210 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691210) == 72, "");

struct class_146691210;

extern const uint8_t g_146691210[];

struct class_146691210 *sub_1419f1ab0(void);

#ifdef __cplusplus
}
#endif
