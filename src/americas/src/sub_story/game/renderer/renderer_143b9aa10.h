#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_146534ab0 FD_SLOTS_class_146530ad0
struct class_146534ab0_vtbl { FD_SLOTS_class_146534ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534ab0_vtbl) == 56, "");
#define FD_FIELDS_class_146534ab0 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8; \
    uint8_t _pad_0x2d[3];
struct class_146534ab0 { union { struct class_146534ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534ab0 
#ifdef __cplusplus
int32_t vf5(struct s_143b9aa60_1 *a2, struct s_143b9aa60_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534ab0) == 48, "");

struct class_146534ab0;

extern const uint8_t g_146534ab0[];

void sub_143b9aa10(uint64_t a1, struct class_146534ab0 *a2);

#ifdef __cplusplus
}
#endif
