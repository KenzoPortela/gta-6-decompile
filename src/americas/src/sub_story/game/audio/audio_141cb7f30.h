#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_142bb6bb0.h"

#define FD_SLOTS_class_1461ab7f8 FD_SLOTS_class_1461981b8
struct class_1461ab7f8_vtbl { FD_SLOTS_class_1461ab7f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab7f8_vtbl) == 8, "");
#define FD_FIELDS_class_1461ab7f8 FD_FIELDS_class_1461981b8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[1168]; \
    uint64_t f0x4b8_64;  \
    uint64_t f0x4c0_64;  \
    uint64_t f0x4c8_64; \
    uint32_t f0x4d0_32; \
    uint32_t f0x4d4_32;
struct class_1461ab7f8 { union { struct class_1461ab7f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ab7f8 
#ifdef __cplusplus
struct class_1461ab7f8 * ctor(void *a2, void *a3, uint32_t a4, uint64_t a5); struct class_1461ab7f8 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab7f8) == 1240, "");

struct class_1461ab7f8;

extern const uint8_t g_1461ab7f8[];
extern const uint8_t g_1461ab800[];
extern const uint8_t g_1461ab880[];
extern const uint8_t g_1461ab950[];
extern const uint8_t g_1461ab960[];


#ifdef __cplusplus
}
#endif
