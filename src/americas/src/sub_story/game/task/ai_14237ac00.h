#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14237ac20.h"

#define FD_SLOTS_class_1461cd9a0 FD_SLOTS_class_1461cd9d0
struct class_1461cd9a0_vtbl { FD_SLOTS_class_1461cd9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd9a0_vtbl) == 48, "");
#define FD_FIELDS_class_1461cd9a0 FD_FIELDS_class_1461cd9d0
struct class_1461cd9a0 { union { struct class_1461cd9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd9a0) == 24, "");

struct class_1461cd9a0;

extern const uint8_t g_1461cd9a0[];

void sub_14237ac00(uint64_t a1, struct class_1461cd9a0 *a2);

#ifdef __cplusplus
}
#endif
