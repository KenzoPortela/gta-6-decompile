#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

#define FD_SLOTS_class_1465e83e0 FD_SLOTS_class_1465e83a0
struct class_1465e83e0_vtbl { FD_SLOTS_class_1465e83e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e83e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e83e0 FD_FIELDS_class_1465e83a0 \
    uint8_t _pad_0x20[32];
struct class_1465e83e0 { union { struct class_1465e83e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e83e0 
#ifdef __cplusplus
struct class_1465e83e0 * ctor(); struct class_1465e83e0 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e83e0) == 64, "");
#define s_141c7ed20_1 class_1465e83e0

#define s_141c7ed20_1 class_1465e83e0
struct class_1465e83e0;

void *sub_141c7ed20(void *a1, struct s_141c7ed20_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
