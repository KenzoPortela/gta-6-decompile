#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0ae0.h"

#define FD_SLOTS_class_14671ec68 FD_SLOTS_class_14671ec28
struct class_14671ec68_vtbl { FD_SLOTS_class_14671ec68 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec68_vtbl) == 16, "");
#define FD_FIELDS_class_14671ec68 FD_FIELDS_class_14671ec28 \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6];
struct class_14671ec68 { union { struct class_14671ec68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ec68 
#ifdef __cplusplus
struct class_14671ec68 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec68) == 24, "");

struct class_14671ec68;

extern const uint8_t g_14671ec68[];

struct class_14671ec68 *sub_144cb0e20(void);
void sub_144cb0e50(uint64_t a1, struct class_14671ec68 *a2);

#ifdef __cplusplus
}
#endif
