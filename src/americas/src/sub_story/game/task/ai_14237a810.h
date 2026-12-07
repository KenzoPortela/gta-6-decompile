#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"

#define FD_SLOTS_class_1461cda00 FD_SLOTS_class_1461aef30
struct class_1461cda00_vtbl { FD_SLOTS_class_1461cda00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cda00_vtbl) == 80, "");
#define FD_FIELDS_class_1461cda00 FD_FIELDS_class_1461aef30
struct class_1461cda00 { union { struct class_1461cda00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cda00 
#ifdef __cplusplus
uint64_t vf8(); uint64_t vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cda00) == 408, "");

struct class_1461cda00;

extern const uint8_t g_1461cda00[];

void sub_14237a810(uint64_t a1, struct class_1461cda00 *a2);

#ifdef __cplusplus
}
#endif
