#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2c00 FD_SLOTS_class_1465a28e0
struct class_1465a2c00_vtbl { FD_SLOTS_class_1465a2c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2c00_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2c00 FD_FIELDS_class_1465a28e0 \
    uint8_t _pad_0x18[32]; \
    uint64_t f0x38_64;
struct class_1465a2c00 { union { struct class_1465a2c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2c00 
#ifdef __cplusplus
int32_t vf6(); int8_t vf1(struct s_1432bc2f0_1 *a2); struct class_1465a2c00 * ctor(); struct class_1465a2c00 * vf0(); uint64_t vf4(struct s_1400f5270_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2c00) == 64, "");

struct class_1465a2c00;

struct class_1465a2c00 *sub_144088b70(void);

#ifdef __cplusplus
}
#endif
