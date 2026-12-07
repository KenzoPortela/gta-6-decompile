#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"

#define FD_SLOTS_class_146323d30 FD_SLOTS_class_146323d10
struct class_146323d30_vtbl { FD_SLOTS_class_146323d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323d30_vtbl) == 32, "");
#define FD_FIELDS_class_146323d30 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146323d30 { union { struct class_146323d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323d30 
#ifdef __cplusplus
struct class_146323d30 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323d30) == 32, "");

struct class_146323d30;

extern const uint8_t g_146323d30[];

struct class_146323d30 *sub_142ae5b60(void);
void sub_142ae5b90(uint64_t a1, struct class_146323d30 *a2);

#ifdef __cplusplus
}
#endif
