#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

#define FD_SLOTS_class_1465e7fa0 FD_SLOTS_class_1465e7f00
struct class_1465e7fa0_vtbl { FD_SLOTS_class_1465e7fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7fa0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7fa0 FD_FIELDS_class_1465e7f00 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e7fa0 { union { struct class_1465e7fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7fa0 
#ifdef __cplusplus
struct class_1465e7fa0 * ctor(); struct class_1465e7fa0 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7fa0) == 64, "");

struct class_1465e7fa0;

struct class_1465e7fa0 *sub_14434ba30(void);

#ifdef __cplusplus
}
#endif
