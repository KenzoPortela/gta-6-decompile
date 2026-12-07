#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1431c6780.h"

#define FD_SLOTS_class_1463d79b8 FD_SLOTS_class_1463d3330
struct class_1463d79b8_vtbl { FD_SLOTS_class_1463d79b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d79b8_vtbl) == 16, "");
#define FD_FIELDS_class_1463d79b8 FD_FIELDS_class_1463d3330 \
    uint8_t _pad_0x10[48];
struct class_1463d79b8 { union { struct class_1463d79b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d79b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d79b8) == 64, "");

struct class_1463d79b8;

extern const uint8_t g_1463d79b8[];

struct class_1463d79b8 *sub_1431c6870(void);
void sub_1431c68c0(uint64_t a1, struct class_1463d79b8 *a2);

#ifdef __cplusplus
}
#endif
