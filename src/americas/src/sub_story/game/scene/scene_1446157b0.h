#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"

#define FD_SLOTS_class_146641e28 FD_SLOTS_class_146641dc8
struct class_146641e28_vtbl { FD_SLOTS_class_146641e28 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641e28_vtbl) == 16, "");
#define FD_FIELDS_class_146641e28 FD_FIELDS_class_146641dc8 \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4];
struct class_146641e28 { union { struct class_146641e28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641e28 
#ifdef __cplusplus
struct class_146641e28 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641e28) == 88, "");

struct class_146641e28;

struct class_146641e28 *sub_1446157b0(void);

#ifdef __cplusplus
}
#endif
