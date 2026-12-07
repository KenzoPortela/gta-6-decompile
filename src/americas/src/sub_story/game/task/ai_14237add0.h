#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"

#define FD_SLOTS_class_1461ca0f0 FD_SLOTS_class_1461aef30
struct class_1461ca0f0_vtbl { FD_SLOTS_class_1461ca0f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca0f0_vtbl) == 80, "");
#define FD_FIELDS_class_1461ca0f0 FD_FIELDS_class_1461aef30
struct class_1461ca0f0 { union { struct class_1461ca0f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca0f0 
#ifdef __cplusplus
struct class_1461ca0f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca0f0) == 408, "");

struct class_1461ca0f0;

extern const uint8_t g_1461ca0f0[];

struct class_1461ca0f0 *sub_14237add0(void);
void sub_14237ae00(uint64_t a1, struct class_1461ca0f0 *a2);

#ifdef __cplusplus
}
#endif
