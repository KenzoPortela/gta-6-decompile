#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066ae0.h"

#define FD_SLOTS_class_1465f5c80 FD_SLOTS_class_1465f5ad0
struct class_1465f5c80_vtbl { FD_SLOTS_class_1465f5c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5c80_vtbl) == 136, "");
#define FD_FIELDS_class_1465f5c80 FD_FIELDS_class_1465f5ad0 \
    uint8_t _pad_0x182[6]; \
    uint32_t f0x188_32; \
    uint32_t f0x18c_32;
struct class_1465f5c80 { union { struct class_1465f5c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f5c80 
#ifdef __cplusplus
struct class_1465f5c80 * ctor(uint32_t a2, uint32_t a3, uint32_t a4); uint64_t vf12(); uint64_t vf13(struct s_140481a60_1 *a2); uint64_t vf14(struct s_140379cb0_33 *a2); void vf8(struct s_1400535c0_34 *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5c80) == 400, "");

struct class_1465f5c80;

uint64_t class_1465f5c80__vf4(struct class_1465f5c80 *self, uint128_t a2);

#ifdef __cplusplus
}
#endif
