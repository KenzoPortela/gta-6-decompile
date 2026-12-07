#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"

#define FD_SLOTS_class_146323d70 FD_SLOTS_class_146323d10
struct class_146323d70_vtbl { FD_SLOTS_class_146323d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323d70_vtbl) == 32, "");
#define FD_FIELDS_class_146323d70 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146323d70 { union { struct class_146323d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323d70 
#ifdef __cplusplus
struct class_146323d70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323d70) == 32, "");

struct class_146323d70;

extern const uint8_t g_146323d70[];

struct class_146323d70 *sub_142ae5a60(void);
void sub_142ae5a90(uint64_t a1, struct class_146323d70 *a2);

#ifdef __cplusplus
}
#endif
