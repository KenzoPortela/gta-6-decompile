#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#define s_140ed5490_32 s_140014c20_0

#define FD_SLOTS_class_1465b8d20 FD_SLOTS_class_1465c0eb0
struct class_1465b8d20_vtbl { FD_SLOTS_class_1465b8d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8d20_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8d20 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64; \
    uint8_t _pad_0x40[80]; \
    uint64_t f0x90_64;  \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;
struct class_1465b8d20 { union { struct class_1465b8d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8d20 
#ifdef __cplusplus
struct class_1465b8d20 * ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6); struct class_1465b8d20 * deleting_dtor(uint32_t a2); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8d20) == 168, "");

struct class_1465b8d20;


#ifdef __cplusplus
}
#endif
