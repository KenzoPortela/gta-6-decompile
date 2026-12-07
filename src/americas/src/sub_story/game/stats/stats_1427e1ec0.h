#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1427d1900.h"

#define FD_SLOTS_class_1462ef540 FD_SLOTS_class_1462f2660
struct class_1462ef540_vtbl { FD_SLOTS_class_1462ef540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ef540_vtbl) == 280, "");
#define FD_FIELDS_class_1462ef540 FD_FIELDS_class_1462f2660
struct class_1462ef540 { union { struct class_1462ef540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ef540 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462ef540 * ctor(); uint64_t sub_1427e1fc0(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ef540) == 408, "");

struct class_1462ef540;

extern const uint8_t g_1462ef540[];

struct class_1462ef540 *sub_1427e1ec0(void);
void sub_1427e1ef0(uint64_t a1, struct class_1462ef540 *a2);

#ifdef __cplusplus
}
#endif
