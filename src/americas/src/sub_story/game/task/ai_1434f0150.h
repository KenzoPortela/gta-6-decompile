#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"

#define FD_SLOTS_class_146663140 FD_SLOTS_class_1466631a0
struct class_146663140_vtbl { FD_SLOTS_class_146663140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146663140_vtbl) == 88, "");
#define FD_FIELDS_class_146663140 FD_FIELDS_class_1466631a0 \
    uint8_t _pad_0x329[20]; \
    uint64_t f0x33d_64; \
    uint8_t _pad_0x345[27]; \
    uint64_t f0x360_64;
struct class_146663140 { union { struct class_146663140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146663140 
#ifdef __cplusplus
struct class_146663140 * ctor(struct s_140007b80_0 *a2, struct s_1401013c0_1 *a3, uint128_t a4); uint64_t vf7(); uint64_t vf9(struct s_14048a690_39 *a2); void * vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146663140) == 872, "");

struct class_146663140;


#ifdef __cplusplus
}
#endif
