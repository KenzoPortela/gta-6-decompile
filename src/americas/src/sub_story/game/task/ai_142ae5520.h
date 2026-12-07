#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1416a5980.h"

#define FD_SLOTS_class_14632c930 FD_SLOTS_class_146323eb0
struct class_14632c930_vtbl { FD_SLOTS_class_14632c930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c930_vtbl) == 56, "");
#define FD_FIELDS_class_14632c930 FD_FIELDS_class_146323eb0 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_14632c930 { union { struct class_14632c930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c930 
#ifdef __cplusplus
struct class_14632c930 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632c930) == 56, "");

struct class_14632c930;

extern const uint8_t g_14632c930[];

struct class_14632c930 *sub_142ae5520(void);
void sub_142ae5560(uint64_t a1, struct class_14632c930 *a2);

#ifdef __cplusplus
}
#endif
