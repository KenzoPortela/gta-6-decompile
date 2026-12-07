#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4a40.h"

#define FD_SLOTS_class_1465e8160 FD_SLOTS_class_1465e8040
struct class_1465e8160_vtbl { FD_SLOTS_class_1465e8160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8160_vtbl) == 40, "");
#define FD_FIELDS_class_1465e8160 FD_FIELDS_class_1465e8040 \
    uint8_t _pad_0x1c[20]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e8160 { union { struct class_1465e8160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8160 
#ifdef __cplusplus
struct class_1465e8160 * ctor(); struct class_1465e8160 * vf2(); uint64_t vf3(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8160) == 64, "");

struct class_1465e8160;

struct class_1465e8160 *sub_14434b390(void);

#ifdef __cplusplus
}
#endif
