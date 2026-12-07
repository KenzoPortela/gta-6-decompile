#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_144618120.h"

#define FD_SLOTS_class_1466414f0 FD_SLOTS_class_1466414d0
struct class_1466414f0_vtbl { FD_SLOTS_class_1466414f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466414f0_vtbl) == 16, "");
#define FD_FIELDS_class_1466414f0 FD_FIELDS_class_1466414d0 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1466414f0 { union { struct class_1466414f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466414f0 
#ifdef __cplusplus
struct class_1466414f0 * ctor(); struct class_1466414f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466414f0) == 32, "");

struct class_1466414f0;

struct class_1466414f0 *sub_1446180e0(void);

#ifdef __cplusplus
}
#endif
