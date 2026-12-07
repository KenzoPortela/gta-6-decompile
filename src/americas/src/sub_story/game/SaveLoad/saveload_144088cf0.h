#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2e90 FD_SLOTS_class_1465a28e0
struct class_1465a2e90_vtbl { FD_SLOTS_class_1465a2e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2e90_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2e90 FD_FIELDS_class_1465a28e0 \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_1465a2e90 { union { struct class_1465a2e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2e90 
#ifdef __cplusplus
int32_t vf6(); int8_t vf1(struct s_140003c30_33 *a2); int8_t vf4(struct s_14066a9f0_32 *a2); struct class_1465a2e90 * ctor(); struct class_1465a2e90 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2e90) == 40, "");

struct class_1465a2e90;

struct class_1465a2e90 *sub_144088cf0(void);

#ifdef __cplusplus
}
#endif
