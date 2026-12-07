#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"

#define FD_SLOTS_class_1461ca020 FD_SLOTS_class_1461ade80
struct class_1461ca020_vtbl { FD_SLOTS_class_1461ca020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca020_vtbl) == 56, "");
#define FD_FIELDS_class_1461ca020 FD_FIELDS_class_1461ade80
struct class_1461ca020 { union { struct class_1461ca020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca020 
#ifdef __cplusplus
struct class_1461ca020 * ctor(); struct class_1461ca020 * deleting_dtor(uint32_t a2); uint64_t vf3(); uint64_t vf4(); uint64_t vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca020) == 408, "");

struct class_1461ca020;

void sub_14237aff0(uint64_t a1, struct class_1461ca020 *a2);

#ifdef __cplusplus
}
#endif
