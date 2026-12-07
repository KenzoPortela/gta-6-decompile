#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"

#define FD_SLOTS_class_1465b4e30 FD_SLOTS_class_1465b4cb0
struct class_1465b4e30_vtbl { FD_SLOTS_class_1465b4e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4e30_vtbl) == 48, "");
#define FD_FIELDS_class_1465b4e30 FD_FIELDS_class_1465b4cb0 \
    uint8_t _pad_0x42[46]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[12];
struct class_1465b4e30 { union { struct class_1465b4e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4e30 
#ifdef __cplusplus
struct class_1465b4e30 * deleting_dtor(uint64_t a2); uint128_t vf5(); void vf4(struct s_1400262f0_0 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4e30) == 128, "");
#define s_145887bb0_0 class_1465b4e30

struct class_1465b4e30;

uint128_t sub_145887bb0(struct class_1465b4e30 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
