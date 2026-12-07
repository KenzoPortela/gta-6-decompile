#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"

#define FD_SLOTS_class_1466a0010 FD_SLOTS_class_1466950a0
struct class_1466a0010_vtbl { FD_SLOTS_class_1466a0010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a0010_vtbl) == 16, "");
#define FD_FIELDS_class_1466a0010 FD_FIELDS_class_1466950a0
struct class_1466a0010 { union { struct class_1466a0010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a0010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a0010) == 408, "");

struct class_1466a0010;

extern const uint8_t g_1466a0010[];

void sub_144952270(uint64_t a1, struct class_1466a0010 *a2);

#ifdef __cplusplus
}
#endif
