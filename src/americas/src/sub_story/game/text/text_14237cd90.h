#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14237ce00.h"

#define FD_SLOTS_class_1461cd5b0 FD_SLOTS_class_1461cd4e0
struct class_1461cd5b0_vtbl { FD_SLOTS_class_1461cd5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd5b0_vtbl) == 80, "");
#define FD_FIELDS_class_1461cd5b0 FD_FIELDS_class_1461cd4e0
struct class_1461cd5b0 { union { struct class_1461cd5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd5b0 
#ifdef __cplusplus
struct class_1461cd5b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd5b0) == 40, "");

struct class_1461cd5b0;

extern const uint8_t g_1461cd5b0[];

struct class_1461cd5b0 *sub_14237cd90(void);
void sub_14237cdd0(uint64_t a1, struct class_1461cd5b0 *a2);

#ifdef __cplusplus
}
#endif
