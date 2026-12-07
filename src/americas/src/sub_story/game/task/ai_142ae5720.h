#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"

#define FD_SLOTS_class_146323e30 FD_SLOTS_class_146323d10
struct class_146323e30_vtbl { FD_SLOTS_class_146323e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323e30_vtbl) == 32, "");
#define FD_FIELDS_class_146323e30 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_146323e30 { union { struct class_146323e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323e30 
#ifdef __cplusplus
struct class_146323e30 * ctor(); struct class_146323e30 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323e30) == 64, "");

struct class_146323e30;

struct class_146323e30 *sub_142ae5720(void);

#ifdef __cplusplus
}
#endif
