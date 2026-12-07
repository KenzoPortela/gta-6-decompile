#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2f30 FD_SLOTS_class_1465a28e0
struct class_1465a2f30_vtbl { FD_SLOTS_class_1465a2f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2f30_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2f30 FD_FIELDS_class_1465a28e0 \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64;
struct class_1465a2f30 { union { struct class_1465a2f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2f30 
#ifdef __cplusplus
int32_t vf4(struct s_1400f5270_32 *a2); struct class_1465a2f30 * ctor(); struct class_1465a2f30 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2f30) == 48, "");

struct class_1465a2f30;

struct class_1465a2f30 *sub_144088d50(void);

#ifdef __cplusplus
}
#endif
