#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"

#define FD_SLOTS_class_1461b1670 FD_SLOTS_class_1461ae430
struct class_1461b1670_vtbl { FD_SLOTS_class_1461b1670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1670_vtbl) == 56, "");
#define FD_FIELDS_class_1461b1670 FD_FIELDS_class_1461ae430 \
    uint8_t _pad_0x20[16];
struct class_1461b1670 { union { struct class_1461b1670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1670) == 48, "");

struct class_1461b1670;

extern const uint8_t g_1461b1670[];

void sub_1422ed700(uint64_t a1, struct class_1461b1670 *a2);

#ifdef __cplusplus
}
#endif
