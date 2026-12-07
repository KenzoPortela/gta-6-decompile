#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"

#define FD_SLOTS_class_1465e7a00 FD_SLOTS_class_1465e7900
struct class_1465e7a00_vtbl { FD_SLOTS_class_1465e7a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7a00_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7a00 FD_FIELDS_class_1465e7900 \
    uint8_t _pad_0x14[28]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e7a00 { union { struct class_1465e7a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7a00 
#ifdef __cplusplus
struct class_1465e7a00 * ctor(); struct class_1465e7a00 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7a00) == 64, "");

struct class_1465e7a00;

struct class_1465e7a00 *sub_1443501d0(void);

#ifdef __cplusplus
}
#endif
