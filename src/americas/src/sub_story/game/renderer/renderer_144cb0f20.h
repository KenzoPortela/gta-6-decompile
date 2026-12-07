#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0ae0.h"

#define FD_SLOTS_class_14671ec48 FD_SLOTS_class_14671ec28
struct class_14671ec48_vtbl { FD_SLOTS_class_14671ec48 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec48_vtbl) == 16, "");
#define FD_FIELDS_class_14671ec48 FD_FIELDS_class_14671ec28 \
    uint8_t _pad_0x10[16];
struct class_14671ec48 { union { struct class_14671ec48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ec48 
#ifdef __cplusplus
struct class_14671ec48 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec48) == 32, "");

struct class_14671ec48;

extern const uint8_t g_14671ec48[];

struct class_14671ec48 *sub_144cb0f20(void);
void sub_144cb0f50(uint64_t a1, struct class_14671ec48 *a2);

#ifdef __cplusplus
}
#endif
