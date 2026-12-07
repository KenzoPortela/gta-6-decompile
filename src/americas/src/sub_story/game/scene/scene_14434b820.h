#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

#define FD_SLOTS_class_1465e7fc0 FD_SLOTS_class_1465e7f00
struct class_1465e7fc0_vtbl { FD_SLOTS_class_1465e7fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7fc0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7fc0 FD_FIELDS_class_1465e7f00 \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[8];
struct class_1465e7fc0 { union { struct class_1465e7fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7fc0 
#ifdef __cplusplus
struct class_1465e7fc0 * ctor(); struct class_1465e7fc0 * deleting_dtor(uint32_t a2); struct class_1465e7fc0 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7fc0) == 80, "");

struct class_1465e7fc0;

struct class_1465e7fc0 *sub_14434b820(void);

#ifdef __cplusplus
}
#endif
