#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"

#define FD_SLOTS_class_14671cc58 FD_SLOTS_class_14671cc48
struct class_14671cc58_vtbl { FD_SLOTS_class_14671cc58 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc58_vtbl) == 16, "");
#define FD_FIELDS_class_14671cc58 FD_FIELDS_class_14671cc48 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671cc58 { union { struct class_14671cc58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cc58 
#ifdef __cplusplus
struct class_14671cc58 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cc58) == 24, "");

struct class_14671cc58;

struct class_14671cc58 *sub_144ca8450(void);

#ifdef __cplusplus
}
#endif
