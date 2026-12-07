#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"

#define FD_SLOTS_class_1465e91a0 FD_SLOTS_class_1465e7900
struct class_1465e91a0_vtbl { FD_SLOTS_class_1465e91a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e91a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e91a0 FD_FIELDS_class_1465e7900 \
    uint8_t _pad_0x14[28];
struct class_1465e91a0 { union { struct class_1465e91a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e91a0 
#ifdef __cplusplus
struct class_1465e91a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e91a0) == 48, "");

struct class_1465e91a0;

extern const uint8_t g_1465e91a0[];

struct class_1465e91a0 *sub_144350590(void);

#ifdef __cplusplus
}
#endif
