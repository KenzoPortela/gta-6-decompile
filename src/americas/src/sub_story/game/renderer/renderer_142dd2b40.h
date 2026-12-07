#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_145830510.h"

#define FD_SLOTS_class_14637ff60 FD_SLOTS_class_14637ff20
struct class_14637ff60_vtbl { FD_SLOTS_class_14637ff60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637ff60_vtbl) == 32, "");
#define FD_FIELDS_class_14637ff60 FD_FIELDS_class_14637ff20 \
    uint8_t _pad_0x14[20]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64;
struct class_14637ff60 { union { struct class_14637ff60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637ff60 
#ifdef __cplusplus
struct class_14637ff60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637ff60) == 56, "");

struct class_14637ff60;

void sub_142dd2b40(uint64_t a1, struct class_14637ff60 *a2);

#ifdef __cplusplus
}
#endif
