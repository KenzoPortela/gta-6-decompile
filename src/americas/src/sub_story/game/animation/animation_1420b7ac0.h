#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

#define FD_SLOTS_class_1465b88b0 FD_SLOTS_class_1465c0eb0
struct class_1465b88b0_vtbl { FD_SLOTS_class_1465b88b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b88b0_vtbl) == 64, "");
#define FD_FIELDS_class_1465b88b0 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[80]; \
    uint64_t f0x80_64;  \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64; \
    uint8_t _pad_0x98[136]; \
    uint64_t f0x120_64;  \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_1465b88b0 { union { struct class_1465b88b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b88b0 
#ifdef __cplusplus
struct class_1465b88b0 * ctor(void *a2, void *a3, struct s_140003fc0_0 *a4); struct class_1465b88b0 * deleting_dtor(uint32_t a2); void * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b88b0) == 312, "");

struct class_1465b88b0;


#ifdef __cplusplus
}
#endif
