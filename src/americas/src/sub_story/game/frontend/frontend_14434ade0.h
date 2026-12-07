#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

#define FD_SLOTS_class_1465e82b0 FD_SLOTS_class_1465e8220
struct class_1465e82b0_vtbl { FD_SLOTS_class_1465e82b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e82b0_vtbl) == 48, "");
#define FD_FIELDS_class_1465e82b0 FD_FIELDS_class_1465e8220 \
    uint8_t _pad_0x1c[36]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_1465e82b0 { union { struct class_1465e82b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e82b0 
#ifdef __cplusplus
struct class_1465e82b0 * ctor(); struct class_1465e82b0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e82b0) == 80, "");

struct class_1465e82b0;

struct class_1465e82b0 *sub_14434ade0(void);

#ifdef __cplusplus
}
#endif
