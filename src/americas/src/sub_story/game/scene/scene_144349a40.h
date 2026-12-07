#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

#define FD_SLOTS_class_1465e84c0 FD_SLOTS_class_1465e83c0
struct class_1465e84c0_vtbl { FD_SLOTS_class_1465e84c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e84c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e84c0 FD_FIELDS_class_1465e83c0 \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e84c0 { union { struct class_1465e84c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e84c0 
#ifdef __cplusplus
struct class_1465e84c0 * ctor(); struct class_1465e84c0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e84c0) == 64, "");

struct class_1465e84c0;

struct class_1465e84c0 *sub_144349a40(void);

#ifdef __cplusplus
}
#endif
