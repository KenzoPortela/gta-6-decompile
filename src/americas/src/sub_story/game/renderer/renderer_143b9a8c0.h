#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_146534b30 FD_SLOTS_class_146530ad0
struct class_146534b30_vtbl { FD_SLOTS_class_146534b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534b30_vtbl) == 56, "");
#define FD_FIELDS_class_146534b30 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8];
struct class_146534b30 { union { struct class_146534b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534b30) == 40, "");

struct class_146534b30;

extern const uint8_t g_146534b30[];

struct class_146534b30 *sub_143b9a8c0(void);
void sub_143b9a8f0(uint64_t a1, struct class_146534b30 *a2);

#ifdef __cplusplus
}
#endif
