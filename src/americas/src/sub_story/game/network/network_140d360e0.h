#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1427020f0.h"

#define FD_SLOTS_class_1462402f0 FD_SLOTS_class_1462cdef0
struct class_1462402f0_vtbl { FD_SLOTS_class_1462402f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462402f0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462402f0 FD_FIELDS_class_1462cdef0
struct class_1462402f0 { union { struct class_1462402f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462402f0 
#ifdef __cplusplus
struct class_1462402f0 * ctor(void *a2, uint32_t a3, uint8_t a4); struct class_1462402f0 * ctor_2(struct s_140001830_35 *a2, uint64_t a3); struct class_1462402f0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462402f0) == 1640, "");
struct s_140d360e0_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[100];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d360e0_0) == 160, "");

struct s_140d360e0_0;

void sub_140d360e0(struct s_140d360e0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
