#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5c60.h"

#define FD_SLOTS_class_1466933a8 FD_SLOTS_class_14668c6d0
struct class_1466933a8_vtbl { FD_SLOTS_class_1466933a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466933a8_vtbl) == 16, "");
#define FD_FIELDS_class_1466933a8 FD_FIELDS_class_14668c6d0
struct class_1466933a8 { union { struct class_1466933a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466933a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466933a8) == 48, "");

struct class_1466933a8;

extern const uint8_t g_1466933a8[];

struct class_1466933a8 *sub_1448d5e30(void);
void sub_1448d5e70(uint64_t a1, struct class_1466933a8 *a2);

#ifdef __cplusplus
}
#endif
