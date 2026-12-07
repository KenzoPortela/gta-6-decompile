#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2e30 FD_SLOTS_class_1465a28e0
struct class_1465a2e30_vtbl { FD_SLOTS_class_1465a2e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2e30_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2e30 FD_FIELDS_class_1465a28e0 \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[24]; \
    uint64_t f0x38_64;
struct class_1465a2e30 { union { struct class_1465a2e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2e30 
#ifdef __cplusplus
int32_t vf5(struct s_1400f5270_32 *a2); int32_t vf6(); int8_t vf1(struct s_140003c30_33 *a2); struct class_1465a2e30 * ctor(struct class_1465a2e30 *a2); struct class_1465a2e30 * ctor_2(); struct class_1465a2e30 * deleting_dtor(uint32_t a2); struct class_1465a2e30 * vf0(); uint64_t vf4(struct s_1400f5270_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2e30) == 64, "");

struct class_1465a2e30;

struct class_1465a2e30 *sub_144088cc0(void);

#ifdef __cplusplus
}
#endif
