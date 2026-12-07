#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"

#define FD_SLOTS_class_1465b5b40 FD_SLOTS_class_1465b5ac0
struct class_1465b5b40_vtbl { FD_SLOTS_class_1465b5b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5b40_vtbl) == 96, "");
#define FD_FIELDS_class_1465b5b40 FD_FIELDS_class_1465b5ac0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[128]; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint32_t f0xb8_32; \
    uint32_t f0xbc_32; \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32;
struct class_1465b5b40 { union { struct class_1465b5b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5b40 
#ifdef __cplusplus
int32_t vf11(struct class_1465b5b40 *a2, uint32_t a3); int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(int32_t a2, void *a3); struct class_1465b5b40 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12); struct class_1465b5b40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5b40) == 200, "");

struct class_1465b5b40;

extern const uint8_t g_1465b5b40[];


#ifdef __cplusplus
}
#endif
