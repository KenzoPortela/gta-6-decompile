#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"

#define FD_SLOTS_class_146323d50 FD_SLOTS_class_146323d10
struct class_146323d50_vtbl { FD_SLOTS_class_146323d50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323d50_vtbl) == 32, "");
#define FD_FIELDS_class_146323d50 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146323d50 { union { struct class_146323d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323d50 
#ifdef __cplusplus
struct class_146323d50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323d50) == 32, "");

struct class_146323d50;

extern const uint8_t g_146323d50[];

struct class_146323d50 *sub_142ae5ae0(void);
void sub_142ae5b10(uint64_t a1, struct class_146323d50 *a2);

#ifdef __cplusplus
}
#endif
