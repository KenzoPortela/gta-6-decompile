#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_1465349f0 FD_SLOTS_class_146530ad0 \
    fn_t vf7;
struct class_1465349f0_vtbl { FD_SLOTS_class_1465349f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465349f0_vtbl) == 64, "");
#define FD_FIELDS_class_1465349f0 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[40]; \
    uint64_t f0x48_64;
struct class_1465349f0 { union { struct class_1465349f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465349f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465349f0) == 80, "");

struct class_1465349f0;

extern const uint8_t g_1465349f0[];

struct class_1465349f0 *sub_143b9af60(void);
void sub_143b9afa0(uint64_t a1, struct class_1465349f0 *a2);

#ifdef __cplusplus
}
#endif
