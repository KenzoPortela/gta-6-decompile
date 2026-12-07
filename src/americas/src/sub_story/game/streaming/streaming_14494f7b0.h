#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"

#define FD_SLOTS_class_1466a18c8 FD_SLOTS_class_1466950a0
struct class_1466a18c8_vtbl { FD_SLOTS_class_1466a18c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a18c8_vtbl) == 16, "");
#define FD_FIELDS_class_1466a18c8 FD_FIELDS_class_1466950a0
struct class_1466a18c8 { union { struct class_1466a18c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a18c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a18c8) == 408, "");

struct class_1466a18c8;

extern const uint8_t g_1466a18c8[];

void sub_14494f7b0(uint64_t a1, struct class_1466a18c8 *a2);

#ifdef __cplusplus
}
#endif
