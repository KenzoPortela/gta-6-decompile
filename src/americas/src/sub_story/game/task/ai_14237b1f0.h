#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"

#define FD_SLOTS_class_1461c9f90 FD_SLOTS_class_1461ade80
struct class_1461c9f90_vtbl { FD_SLOTS_class_1461c9f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9f90_vtbl) == 56, "");
#define FD_FIELDS_class_1461c9f90 FD_FIELDS_class_1461ade80
struct class_1461c9f90 { union { struct class_1461c9f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9f90 
#ifdef __cplusplus
struct class_1461c9f90 * ctor(); uint64_t vf3(uint64_t a2, uint64_t a3); uint64_t vf4(); uint64_t vf5(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9f90) == 408, "");

struct class_1461c9f90;

void sub_14237b1f0(uint64_t a1, struct class_1461c9f90 *a2);

#ifdef __cplusplus
}
#endif
