#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5d60.h"

#define FD_SLOTS_class_14671cf88 FD_SLOTS_class_14671cf78
struct class_14671cf88_vtbl { FD_SLOTS_class_14671cf88 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cf88_vtbl) == 16, "");
#define FD_FIELDS_class_14671cf88 FD_FIELDS_class_14671cf78 \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14671cf88 { union { struct class_14671cf88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cf88 
#ifdef __cplusplus
struct class_14671cf88 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cf88) == 32, "");

struct class_14671cf88;

extern const uint8_t g_14671cf88[];

struct class_14671cf88 *sub_144ca5fa0(void);
void sub_144ca5fd0(uint64_t a1, struct class_14671cf88 *a2);

#ifdef __cplusplus
}
#endif
