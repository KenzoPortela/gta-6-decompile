#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

#define FD_SLOTS_class_1465b88f0 FD_SLOTS_class_1465c0eb0
struct class_1465b88f0_vtbl { FD_SLOTS_class_1465b88f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b88f0_vtbl) == 64, "");
#define FD_FIELDS_class_1465b88f0 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_1465b88f0 { union { struct class_1465b88f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b88f0 
#ifdef __cplusplus
struct class_1465b88f0 * ctor(void *a2, void *a3); void * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b88f0) == 48, "");
struct s_140ed56a0_32 {
    uint8_t _pad_0x0[7216];
    uint32_t f0x1c30_32;
    uint32_t f0x1c34_32;
    uint8_t _pad_0x1c38[128];
    uint32_t f0x1cb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed56a0_32) == 7356, "");

struct class_1465b88f0;


#ifdef __cplusplus
}
#endif
