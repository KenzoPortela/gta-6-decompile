#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"

#define FD_SLOTS_class_1465fd570 FD_SLOTS_class_1465fd150
struct class_1465fd570_vtbl { FD_SLOTS_class_1465fd570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd570_vtbl) == 96, "");
#define FD_FIELDS_class_1465fd570 FD_FIELDS_class_1465fd150 \
    uint8_t _pad_0x25[3]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1465fd570 { union { struct class_1465fd570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd570 
#ifdef __cplusplus
int8_t vf11(struct s_14004dc20_0 *a2, void *a3); struct class_1465fd570 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd570) == 48, "");

struct class_1465fd570;

void sub_1443fa920(uint64_t a1, struct class_1465fd570 *a2);

#ifdef __cplusplus
}
#endif
