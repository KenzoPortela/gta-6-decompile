#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"

#define FD_SLOTS_class_146323e10 FD_SLOTS_class_146323d10
struct class_146323e10_vtbl { FD_SLOTS_class_146323e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323e10_vtbl) == 32, "");
#define FD_FIELDS_class_146323e10 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146323e10 { union { struct class_146323e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323e10 
#ifdef __cplusplus
struct class_146323e10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323e10) == 32, "");

struct class_146323e10;

extern const uint8_t g_146323e10[];

struct class_146323e10 *sub_142ae5800(void);
void sub_142ae5830(uint64_t a1, struct class_146323e10 *a2);

#ifdef __cplusplus
}
#endif
