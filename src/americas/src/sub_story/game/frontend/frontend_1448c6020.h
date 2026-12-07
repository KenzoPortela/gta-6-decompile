#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146690fb0 FD_SLOTS_class_14671b360
struct class_146690fb0_vtbl { FD_SLOTS_class_146690fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690fb0_vtbl) == 40, "");
#define FD_FIELDS_class_146690fb0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[18]; \
    uint64_t f0x4d_64; \
    uint16_t f0x55_16; \
    uint8_t _pad_0x57[9];
struct class_146690fb0 { union { struct class_146690fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690fb0 
#ifdef __cplusplus
struct class_146690fb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690fb0) == 96, "");

struct class_146690fb0;

struct class_146690fb0 *sub_1448c6020(void);

#ifdef __cplusplus
}
#endif
