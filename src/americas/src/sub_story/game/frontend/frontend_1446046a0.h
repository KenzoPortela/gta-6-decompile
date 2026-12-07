#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"

#define FD_SLOTS_class_14664fb50 FD_SLOTS_class_146645a30
struct class_14664fb50_vtbl { FD_SLOTS_class_14664fb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664fb50_vtbl) == 24, "");
#define FD_FIELDS_class_14664fb50 FD_FIELDS_class_146645a30 \
    uint8_t _pad_0x21[7];
struct class_14664fb50 { union { struct class_14664fb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664fb50 
#ifdef __cplusplus
struct class_1465b7ed0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664fb50) == 40, "");

struct class_14664fb50;

extern const uint8_t g_14664fb50[];

struct class_14664fb50 *sub_1446046a0(void);

#ifdef __cplusplus
}
#endif
