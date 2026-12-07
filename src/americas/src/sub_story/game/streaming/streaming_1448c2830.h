#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"

#define FD_SLOTS_class_146691e90 FD_SLOTS_class_14668d070
struct class_146691e90_vtbl { FD_SLOTS_class_146691e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691e90_vtbl) == 40, "");
#define FD_FIELDS_class_146691e90 FD_FIELDS_class_14668d070 \
    uint8_t _pad_0x44[4];
struct class_146691e90 { union { struct class_146691e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691e90 
#ifdef __cplusplus
struct class_146691e90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691e90) == 72, "");

struct class_146691e90;

extern const uint8_t g_146691e90[];

struct class_146691e90 *sub_1448c2830(void);
void sub_1448c2860(uint64_t a1, struct class_146691e90 *a2);

#ifdef __cplusplus
}
#endif
