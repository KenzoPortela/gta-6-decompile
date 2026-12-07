#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_144320030.h"

#define FD_SLOTS_class_1465c5ce0 FD_SLOTS_class_1465c5c90
struct class_1465c5ce0_vtbl { FD_SLOTS_class_1465c5ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5ce0_vtbl) == 72, "");
#define FD_FIELDS_class_1465c5ce0 FD_FIELDS_class_1465c5c90 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1465c5ce0 { union { struct class_1465c5ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5ce0 
#ifdef __cplusplus
struct class_1465c5ce0 * ctor(); struct class_1465c5ce0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5ce0) == 56, "");

struct class_1465c5ce0;

struct class_1465c5ce0 *sub_144320000(void);

#ifdef __cplusplus
}
#endif
