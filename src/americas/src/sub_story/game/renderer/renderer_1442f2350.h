#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_1465ca8c0 FD_SLOTS_class_14647d050
struct class_1465ca8c0_vtbl { FD_SLOTS_class_1465ca8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca8c0_vtbl) == 136, "");
#define FD_FIELDS_class_1465ca8c0 FD_FIELDS_class_14647d050 \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_1465ca8c0 { union { struct class_1465ca8c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca8c0 
#ifdef __cplusplus
struct class_1465ca8c0 * ctor(); uint64_t vf3(struct s_1408064a0_1 *a2, struct s_1442edf40_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca8c0) == 80, "");

struct class_1465ca8c0;

struct class_1465ca8c0 *sub_1442f2350(void);

#ifdef __cplusplus
}
#endif
