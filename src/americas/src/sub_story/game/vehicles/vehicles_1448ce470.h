#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce2c0.h"

#define FD_SLOTS_class_146693978 FD_SLOTS_class_14668eb50
struct class_146693978_vtbl { FD_SLOTS_class_146693978 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693978_vtbl) == 16, "");
#define FD_FIELDS_class_146693978 FD_FIELDS_class_14668eb50
struct class_146693978 { union { struct class_146693978_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693978 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693978) == 16, "");

struct class_146693978;

extern const uint8_t g_146693978[];

struct class_146693978 *sub_1448ce470(void);
void sub_1448ce4b0(uint64_t a1, struct class_146693978 *a2);

#ifdef __cplusplus
}
#endif
