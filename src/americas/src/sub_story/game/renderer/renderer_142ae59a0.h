#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"

#define FD_SLOTS_class_146323db0 FD_SLOTS_class_146323d10
struct class_146323db0_vtbl { FD_SLOTS_class_146323db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323db0_vtbl) == 32, "");
#define FD_FIELDS_class_146323db0 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint8_t _pad_0x1e[2];
struct class_146323db0 { union { struct class_146323db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323db0 
#ifdef __cplusplus
struct class_146323db0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323db0) == 32, "");

struct class_146323db0;

struct class_146323db0 *sub_142ae59a0(void);

#ifdef __cplusplus
}
#endif
