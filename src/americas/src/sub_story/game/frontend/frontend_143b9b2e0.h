#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_1465348b0 FD_SLOTS_class_146530ad0
struct class_1465348b0_vtbl { FD_SLOTS_class_1465348b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465348b0_vtbl) == 56, "");
#define FD_FIELDS_class_1465348b0 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8];
struct class_1465348b0 { union { struct class_1465348b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465348b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465348b0) == 40, "");

struct class_1465348b0;

extern const uint8_t g_1465348b0[];

void sub_143b9b2e0(uint64_t a1, struct class_1465348b0 *a2);

#ifdef __cplusplus
}
#endif
