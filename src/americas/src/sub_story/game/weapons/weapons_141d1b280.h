#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"

#define FD_SLOTS_class_14636fb80 FD_SLOTS_class_146371070
struct class_14636fb80_vtbl { FD_SLOTS_class_14636fb80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636fb80_vtbl) == 48, "");
#define FD_FIELDS_class_14636fb80 FD_FIELDS_class_146371070 \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[4]; \
    uint64_t f0xc8_64;
struct class_14636fb80 { union { struct class_14636fb80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636fb80 
#ifdef __cplusplus
struct class_14636a6e0 * vf1(); struct class_14636fb80 * ctor(); struct class_14636fb80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636fb80) == 208, "");

struct class_14636fb80;

extern const uint8_t g_14636fb80[];


#ifdef __cplusplus
}
#endif
