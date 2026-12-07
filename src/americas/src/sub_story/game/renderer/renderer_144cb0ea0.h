#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0ae0.h"

#define FD_SLOTS_class_14671ec58 FD_SLOTS_class_14671ec28
struct class_14671ec58_vtbl { FD_SLOTS_class_14671ec58 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec58_vtbl) == 16, "");
#define FD_FIELDS_class_14671ec58 FD_FIELDS_class_14671ec28 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671ec58 { union { struct class_14671ec58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ec58 
#ifdef __cplusplus
struct class_14671ec58 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec58) == 24, "");

struct class_14671ec58;

extern const uint8_t g_14671ec58[];

struct class_14671ec58 *sub_144cb0ea0(void);
void sub_144cb0ed0(uint64_t a1, struct class_14671ec58 *a2);

#ifdef __cplusplus
}
#endif
