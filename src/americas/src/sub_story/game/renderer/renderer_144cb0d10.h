#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0ae0.h"

#define FD_SLOTS_class_14671ec88 FD_SLOTS_class_14671ec28
struct class_14671ec88_vtbl { FD_SLOTS_class_14671ec88 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec88_vtbl) == 16, "");
#define FD_FIELDS_class_14671ec88 FD_FIELDS_class_14671ec28 \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14671ec88 { union { struct class_14671ec88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ec88 
#ifdef __cplusplus
struct class_14671ec88 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec88) == 24, "");

struct class_14671ec88;

extern const uint8_t g_14671ec88[];

struct class_14671ec88 *sub_144cb0d10(void);
void sub_144cb0d40(uint64_t a1, struct class_14671ec88 *a2);

#ifdef __cplusplus
}
#endif
