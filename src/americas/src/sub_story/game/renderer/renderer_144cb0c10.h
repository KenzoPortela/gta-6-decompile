#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0ae0.h"

#define FD_SLOTS_class_14671eca8 FD_SLOTS_class_14671ec28
struct class_14671eca8_vtbl { FD_SLOTS_class_14671eca8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671eca8_vtbl) == 16, "");
#define FD_FIELDS_class_14671eca8 FD_FIELDS_class_14671ec28 \
    uint16_t f0x10_16; \
    uint8_t f0x12_8; \
    uint8_t _pad_0x13[5];
struct class_14671eca8 { union { struct class_14671eca8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671eca8 
#ifdef __cplusplus
struct class_14671eca8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671eca8) == 24, "");

struct class_14671eca8;

extern const uint8_t g_14671eca8[];

struct class_14671eca8 *sub_144cb0c10(void);
void sub_144cb0c40(uint64_t a1, struct class_14671eca8 *a2);

#ifdef __cplusplus
}
#endif
