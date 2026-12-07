#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"

#define FD_SLOTS_class_14636e3e0 FD_SLOTS_class_14636d8a0
struct class_14636e3e0_vtbl { FD_SLOTS_class_14636e3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636e3e0_vtbl) == 576, "");
#define FD_FIELDS_class_14636e3e0 FD_FIELDS_class_14636d8a0
struct class_14636e3e0 { union { struct class_14636e3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636e3e0 
#ifdef __cplusplus
int8_t vf53(void *a2); struct class_14636e3e0 * ctor(struct class_1463760a0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636e3e0) == 48, "");

struct class_14636e3e0;
struct class_1463760a0;

extern const uint8_t g_14636e3e0[];

int8_t class_1463760a0__vf2(uint64_t a1, uint32_t a2);
void *class_1463760a0__vf3(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
