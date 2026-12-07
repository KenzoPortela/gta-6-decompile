#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"

#define FD_SLOTS_class_14637fea8 FD_SLOTS_class_146380970
struct class_14637fea8_vtbl { FD_SLOTS_class_14637fea8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637fea8_vtbl) == 16, "");
#define FD_FIELDS_class_14637fea8 FD_FIELDS_class_146380970 \
    uint64_t f0x30_64;
struct class_14637fea8 { union { struct class_14637fea8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637fea8 
#ifdef __cplusplus
struct class_14637fea8 * ctor(); struct class_14637fea8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637fea8) == 56, "");

struct class_14637fea8;

extern const uint8_t g_14637fea8[];

void sub_14146d9d0(uint64_t a1, struct class_14637fea8 *a2);

#ifdef __cplusplus
}
#endif
