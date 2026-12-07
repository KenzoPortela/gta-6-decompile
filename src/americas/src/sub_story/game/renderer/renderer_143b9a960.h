#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_146534af0 FD_SLOTS_class_146530ad0
struct class_146534af0_vtbl { FD_SLOTS_class_146534af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534af0_vtbl) == 56, "");
#define FD_FIELDS_class_146534af0 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8];
struct class_146534af0 { union { struct class_146534af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534af0 
#ifdef __cplusplus
uint64_t vf5(struct s_1404d4da0_38 *a2, struct s_143b9a9b0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534af0) == 40, "");

struct class_146534af0;

extern const uint8_t g_146534af0[];

void sub_143b9a960(uint64_t a1, struct class_146534af0 *a2);

#ifdef __cplusplus
}
#endif
