#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1466d2a20 FD_SLOTS_class_146727710
struct class_1466d2a20_vtbl { FD_SLOTS_class_1466d2a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2a20_vtbl) == 24, "");
#define FD_FIELDS_class_1466d2a20 FD_FIELDS_class_146727710
struct class_1466d2a20 { union { struct class_1466d2a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d2a20 
#ifdef __cplusplus
struct class_1466d2a20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2a20) == 248, "");

struct class_1466d2a20;

extern const uint8_t g_1466d2a20[];

struct class_1466d2a20 *sub_144adf5e0(void);
void sub_144adf610(uint64_t a1, struct class_1466d2a20 *a2);

#ifdef __cplusplus
}
#endif
