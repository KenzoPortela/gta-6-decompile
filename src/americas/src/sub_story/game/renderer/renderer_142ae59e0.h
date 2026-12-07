#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"

#define FD_SLOTS_class_146323d90 FD_SLOTS_class_146323d10
struct class_146323d90_vtbl { FD_SLOTS_class_146323d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323d90_vtbl) == 32, "");
#define FD_FIELDS_class_146323d90 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint8_t _pad_0x1e[2];
struct class_146323d90 { union { struct class_146323d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323d90 
#ifdef __cplusplus
struct class_146323d90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323d90) == 32, "");

struct class_146323d90;

extern const uint8_t g_146323d90[];

struct class_146323d90 *sub_142ae59e0(void);
void sub_142ae5a10(uint64_t a1, struct class_146323d90 *a2);

#ifdef __cplusplus
}
#endif
