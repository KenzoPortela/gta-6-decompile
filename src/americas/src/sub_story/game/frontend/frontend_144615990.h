#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"

#define FD_SLOTS_class_146641de8 FD_SLOTS_class_146641dc8
struct class_146641de8_vtbl { FD_SLOTS_class_146641de8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641de8_vtbl) == 16, "");
#define FD_FIELDS_class_146641de8 FD_FIELDS_class_146641dc8 \
    uint8_t _pad_0x50[16];
struct class_146641de8 { union { struct class_146641de8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641de8 
#ifdef __cplusplus
struct class_146641de8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641de8) == 96, "");

struct class_146641de8;

extern const uint8_t g_146641de8[];

struct class_146641de8 *sub_144615990(void);
void sub_1446159c0(uint64_t a1, struct class_146641de8 *a2);

#ifdef __cplusplus
}
#endif
