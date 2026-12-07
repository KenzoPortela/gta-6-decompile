#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141a88050.h"

#define FD_SLOTS_class_1463cb840 FD_SLOTS_class_1463c9080
struct class_1463cb840_vtbl { FD_SLOTS_class_1463cb840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb840_vtbl) == 24, "");
#define FD_FIELDS_class_1463cb840 FD_FIELDS_class_1463c9080 \
    uint64_t f0x38_64;
struct class_1463cb840 { union { struct class_1463cb840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb840) == 64, "");

struct class_1463cb840;

extern const uint8_t g_1463cb840[];

void sub_143094060(uint64_t a1, struct class_1463cb840 *a2);

#ifdef __cplusplus
}
#endif
