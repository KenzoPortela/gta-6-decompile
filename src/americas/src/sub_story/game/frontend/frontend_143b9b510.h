#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_1465347f0 FD_SLOTS_class_146530ad0
struct class_1465347f0_vtbl { FD_SLOTS_class_1465347f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465347f0_vtbl) == 56, "");
#define FD_FIELDS_class_1465347f0 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    uint8_t _pad_0x34[4];
struct class_1465347f0 { union { struct class_1465347f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465347f0 
#ifdef __cplusplus
void * vf5(uint64_t a2, struct s_140001140_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465347f0) == 56, "");

struct class_1465347f0;

extern const uint8_t g_1465347f0[];

void sub_143b9b510(uint64_t a1, struct class_1465347f0 *a2);

#ifdef __cplusplus
}
#endif
