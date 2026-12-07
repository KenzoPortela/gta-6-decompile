#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"

#define FD_SLOTS_class_146641dd8 FD_SLOTS_class_146641dc8
struct class_146641dd8_vtbl { FD_SLOTS_class_146641dd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641dd8_vtbl) == 16, "");
#define FD_FIELDS_class_146641dd8 FD_FIELDS_class_146641dc8 \
    uint8_t _pad_0x50[16];
struct class_146641dd8 { union { struct class_146641dd8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641dd8 
#ifdef __cplusplus
struct class_146641dd8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641dd8) == 96, "");

struct class_146641dd8;

extern const uint8_t g_146641dd8[];

struct class_146641dd8 *sub_144615a50(void);
void sub_144615a80(uint64_t a1, struct class_146641dd8 *a2);

#ifdef __cplusplus
}
#endif
