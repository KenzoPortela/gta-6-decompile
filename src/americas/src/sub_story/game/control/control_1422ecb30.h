#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"

#define FD_SLOTS_class_1461afed0 FD_SLOTS_class_1461ae6b0
struct class_1461afed0_vtbl { FD_SLOTS_class_1461afed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461afed0_vtbl) == 56, "");
#define FD_FIELDS_class_1461afed0 FD_FIELDS_class_1461ae6b0
struct class_1461afed0 { union { struct class_1461afed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461afed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461afed0) == 48, "");

struct class_1461afed0;

extern const uint8_t g_1461afed0[];

struct class_1461afed0 *sub_1422ecb30(void);
void sub_1422ecb70(uint64_t a1, struct class_1461afed0 *a2);

#ifdef __cplusplus
}
#endif
