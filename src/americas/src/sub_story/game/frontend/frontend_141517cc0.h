#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#define s_141517cc0_0 s_14052fd40_0
#define s_141517cc0_32 s_14052fd70_32

#define FD_SLOTS_class_1461ad750 FD_SLOTS_class_1461ad520
struct class_1461ad750_vtbl { FD_SLOTS_class_1461ad750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad750_vtbl) == 64, "");
#define FD_FIELDS_class_1461ad750 FD_FIELDS_class_1461ad520 \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint8_t f0x38_8;
struct class_1461ad750 { union { struct class_1461ad750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad750 
#ifdef __cplusplus
struct class_1461ad750 * ctor(uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad750) == 57, "");

struct class_1461ad750;
struct s_14052fd40_0;

uint64_t sub_141517cc0(struct s_141517cc0_0 *a1);
struct class_1461ad750 *sub_141517d00(struct class_1461ad750 *a1, uint32_t a2);
struct class_1461ad750 *sub_141517d30(struct class_1461ad750 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
