#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14430e270.h"

#define FD_SLOTS_class_1465c6450 FD_SLOTS_class_1465c6420
struct class_1465c6450_vtbl { FD_SLOTS_class_1465c6450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6450_vtbl) == 40, "");
#define FD_FIELDS_class_1465c6450 FD_FIELDS_class_1465c6420 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465c6450 { union { struct class_1465c6450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6450 
#ifdef __cplusplus
struct class_1465c6450 * ctor(); struct class_1465c6450 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6450) == 32, "");

struct class_1465c6450;

struct class_1465c6450 *sub_14430e1d0(void);

#ifdef __cplusplus
}
#endif
