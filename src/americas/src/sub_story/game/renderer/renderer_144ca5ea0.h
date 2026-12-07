#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5d60.h"

#define FD_SLOTS_class_14671cfa8 FD_SLOTS_class_14671cf78
struct class_14671cfa8_vtbl { FD_SLOTS_class_14671cfa8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cfa8_vtbl) == 16, "");
#define FD_FIELDS_class_14671cfa8 FD_FIELDS_class_14671cf78 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671cfa8 { union { struct class_14671cfa8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cfa8 
#ifdef __cplusplus
struct class_14671cfa8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cfa8) == 32, "");

struct class_14671cfa8;

extern const uint8_t g_14671cfa8[];

struct class_14671cfa8 *sub_144ca5ea0(void);
void sub_144ca5ed0(uint64_t a1, struct class_14671cfa8 *a2);

#ifdef __cplusplus
}
#endif
