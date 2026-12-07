#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1416a5980.h"

#define FD_SLOTS_class_14632c970 FD_SLOTS_class_146323eb0
struct class_14632c970_vtbl { FD_SLOTS_class_14632c970 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c970_vtbl) == 56, "");
#define FD_FIELDS_class_14632c970 FD_FIELDS_class_146323eb0 \
    uint8_t _pad_0x30[64];
struct class_14632c970 { union { struct class_14632c970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c970 
#ifdef __cplusplus
struct class_14632c970 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632c970) == 112, "");

struct class_14632c970;

extern const uint8_t g_14632c970[];

struct class_14632c970 *sub_142ae5320(void);
void sub_142ae5370(uint64_t a1, struct class_14632c970 *a2);

#ifdef __cplusplus
}
#endif
