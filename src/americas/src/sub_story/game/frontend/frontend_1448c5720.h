#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_1466910a0 FD_SLOTS_class_14671b360
struct class_1466910a0_vtbl { FD_SLOTS_class_1466910a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466910a0_vtbl) == 40, "");
#define FD_FIELDS_class_1466910a0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[16];
struct class_1466910a0 { union { struct class_1466910a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466910a0 
#ifdef __cplusplus
struct class_1466910a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466910a0) == 80, "");

struct class_1466910a0;

struct class_1466910a0 *sub_1448c5720(void);

#ifdef __cplusplus
}
#endif
