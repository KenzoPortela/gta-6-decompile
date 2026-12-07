#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_146534e30 FD_SLOTS_class_146530ad0
struct class_146534e30_vtbl { FD_SLOTS_class_146534e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534e30_vtbl) == 56, "");
#define FD_FIELDS_class_146534e30 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146534e30 { union { struct class_146534e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534e30 
#ifdef __cplusplus
struct s_140036d30_32 * vf5(uint64_t a2, struct s_143b99ce0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534e30) == 48, "");

struct class_146534e30;

extern const uint8_t g_146534e30[];

void sub_143b99c50(uint64_t a1, struct class_146534e30 *a2);

#ifdef __cplusplus
}
#endif
