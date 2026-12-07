#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"

#define FD_SLOTS_class_1465e7920 FD_SLOTS_class_1465e78e0
struct class_1465e7920_vtbl { FD_SLOTS_class_1465e7920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7920_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7920 FD_FIELDS_class_1465e78e0 \
    uint8_t _pad_0x14[44];
struct class_1465e7920 { union { struct class_1465e7920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7920 
#ifdef __cplusplus
struct class_1465e7920 * ctor(); struct class_1465e7920 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7920) == 64, "");

struct class_1465e7920;

struct class_1465e7920 *sub_144350ca0(void);

#ifdef __cplusplus
}
#endif
