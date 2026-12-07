#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141bcd900.h"

#define FD_SLOTS_class_1465a3228 FD_SLOTS_class_1465a31f8
struct class_1465a3228_vtbl { FD_SLOTS_class_1465a3228 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3228_vtbl) == 16, "");
#define FD_FIELDS_class_1465a3228 FD_FIELDS_class_1465a31f8
struct class_1465a3228 { union { struct class_1465a3228_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3228 
#ifdef __cplusplus
struct class_1465a3228 * ctor(); struct class_1465a3228 * deleting_dtor(uint32_t a2); void dtor(); void sub_1457999a0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3228) == 408, "");
#define s_1457999a0_0 class_1465a3228

struct class_1465a31f8;
struct class_1465a3228;

extern const uint8_t g_1465a3228[];

void sub_1457999b0(struct class_1465a31f8 *a1);

#ifdef __cplusplus
}
#endif
