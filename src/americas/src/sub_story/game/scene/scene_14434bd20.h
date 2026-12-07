#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

#define FD_SLOTS_class_1465e7f60 FD_SLOTS_class_1465e7f00
struct class_1465e7f60_vtbl { FD_SLOTS_class_1465e7f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7f60_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7f60 FD_FIELDS_class_1465e7f00 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e7f60 { union { struct class_1465e7f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7f60 
#ifdef __cplusplus
struct class_1465e7f60 * ctor(); struct class_1465e7f60 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7f60) == 64, "");

struct class_1465e7f60;

struct class_1465e7f60 *sub_14434bd20(void);

#ifdef __cplusplus
}
#endif
