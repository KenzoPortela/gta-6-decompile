#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_144618120.h"

#define FD_SLOTS_class_1466414e0 FD_SLOTS_class_1466414d0
struct class_1466414e0_vtbl { FD_SLOTS_class_1466414e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466414e0_vtbl) == 16, "");
#define FD_FIELDS_class_1466414e0 FD_FIELDS_class_1466414d0 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466414e0 { union { struct class_1466414e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466414e0 
#ifdef __cplusplus
struct class_1466414e0 * ctor(); struct class_1466414e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466414e0) == 24, "");

struct class_1466414e0;

extern const uint8_t g_1466414e0[];

struct class_1466414e0 *sub_1446181b0(void);
void sub_1446181e0(uint64_t a1, struct class_1466414e0 *a2);

#ifdef __cplusplus
}
#endif
