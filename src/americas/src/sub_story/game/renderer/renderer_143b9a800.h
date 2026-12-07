#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_146534b70 FD_SLOTS_class_146530ad0 \
    fn_t vf7;
struct class_146534b70_vtbl { FD_SLOTS_class_146534b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534b70_vtbl) == 64, "");
#define FD_FIELDS_class_146534b70 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[40]; \
    uint64_t f0x48_64;
struct class_146534b70 { union { struct class_146534b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534b70) == 80, "");

struct class_146534b70;

extern const uint8_t g_146534b70[];

struct class_146534b70 *sub_143b9a800(void);
void sub_143b9a840(uint64_t a1, struct class_146534b70 *a2);

#ifdef __cplusplus
}
#endif
