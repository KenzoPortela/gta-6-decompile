#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0ae0.h"

#define FD_SLOTS_class_14671ec98 FD_SLOTS_class_14671ec28
struct class_14671ec98_vtbl { FD_SLOTS_class_14671ec98 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec98_vtbl) == 16, "");
#define FD_FIELDS_class_14671ec98 FD_FIELDS_class_14671ec28 \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14671ec98 { union { struct class_14671ec98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ec98 
#ifdef __cplusplus
struct class_14671ec98 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec98) == 24, "");

struct class_14671ec98;

extern const uint8_t g_14671ec98[];

struct class_14671ec98 *sub_144cb0c90(void);
void sub_144cb0cc0(uint64_t a1, struct class_14671ec98 *a2);

#ifdef __cplusplus
}
#endif
