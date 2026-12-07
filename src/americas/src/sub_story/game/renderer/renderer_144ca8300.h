#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"

#define FD_SLOTS_class_14671cc88 FD_SLOTS_class_14671cc48
struct class_14671cc88_vtbl { FD_SLOTS_class_14671cc88 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc88_vtbl) == 16, "");
#define FD_FIELDS_class_14671cc88 FD_FIELDS_class_14671cc48 \
    uint8_t _pad_0x10[16];
struct class_14671cc88 { union { struct class_14671cc88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cc88 
#ifdef __cplusplus
struct class_14671cc88 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc88) == 32, "");

struct class_14671cc88;

struct class_14671cc88 *sub_144ca8300(void);

#ifdef __cplusplus
}
#endif
