#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eaf50.h"

#define FD_SLOTS_class_1461ae630 FD_SLOTS_class_1461b1b00
struct class_1461ae630_vtbl { FD_SLOTS_class_1461ae630 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae630_vtbl) == 64, "");
#define FD_FIELDS_class_1461ae630 FD_FIELDS_class_1461b1b00
struct class_1461ae630 { union { struct class_1461ae630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae630 
#ifdef __cplusplus
struct class_1461ae630 * ctor(); struct class_1461ae630 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae630) == 40, "");

struct class_1461ae630;

void sub_1422eaf40(uint64_t a1, struct class_1461ae630 *a2);

#ifdef __cplusplus
}
#endif
