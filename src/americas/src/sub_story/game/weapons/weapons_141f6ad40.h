#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"

#define FD_SLOTS_class_1461b15f0 FD_SLOTS_class_1461ae430
struct class_1461b15f0_vtbl { FD_SLOTS_class_1461b15f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b15f0_vtbl) == 56, "");
#define FD_FIELDS_class_1461b15f0 FD_FIELDS_class_1461ae430 \
    uint64_t f0x20_64;
struct class_1461b15f0 { union { struct class_1461b15f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b15f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b15f0) == 40, "");

struct class_1461b15f0;

extern const uint8_t g_1461b15f0[];

struct class_1461b15f0 *sub_141f6ad40(void);

#ifdef __cplusplus
}
#endif
