#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

#define FD_SLOTS_class_1465e8420 FD_SLOTS_class_1465e83c0
struct class_1465e8420_vtbl { FD_SLOTS_class_1465e8420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8420_vtbl) == 32, "");
#define FD_FIELDS_class_1465e8420 FD_FIELDS_class_1465e83c0 \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e8420 { union { struct class_1465e8420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8420 
#ifdef __cplusplus
struct class_1465e8420 * ctor(); struct class_1465e8420 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8420) == 64, "");

struct class_1465e8420;

struct class_1465e8420 *sub_14434a420(void);

#ifdef __cplusplus
}
#endif
