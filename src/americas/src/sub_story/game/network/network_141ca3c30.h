#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

#define FD_SLOTS_class_14654d6e0 FD_SLOTS_class_14654bdc0
struct class_14654d6e0_vtbl { FD_SLOTS_class_14654d6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d6e0_vtbl) == 240, "");
#define FD_FIELDS_class_14654d6e0 FD_FIELDS_class_14654bdc0 \
    uint32_t f0x2790_32; \
    uint32_t f0x2794_32; \
    uint32_t f0x2798_32; \
    uint32_t f0x279c_32; \
    uint32_t f0x27a0_32; \
    uint8_t f0x27a4_8; \
    uint8_t _pad_0x27a5[3]; \
    uint32_t f0x27a8_32; \
    uint32_t f0x27ac_32; \
    uint32_t f0x27b0_32; \
    uint32_t f0x27b4_32; \
    uint32_t f0x27b8_32; \
    uint8_t f0x27bc_8; \
    uint8_t _pad_0x27bd[339]; \
    uint32_t f0x2910_32; \
    uint8_t _pad_0x2914[4]; \
    uint64_t f0x2918_64; \
    uint64_t f0x2920_64;  \
    uint8_t _pad_0x2928[16]; \
    uint64_t f0x2938_64; \
    uint32_t f0x2940_32; \
    uint8_t _pad_0x2944[4]; \
    uint64_t f0x2948_64; \
    uint8_t f0x2950_8;
struct class_14654d6e0 { union { struct class_14654d6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d6e0 
#ifdef __cplusplus
int32_t vf13(uint64_t a2, uint32_t a3); int8_t vf27(uint64_t a2, struct s_14044f900_0 *a3); struct class_14654d6e0 * ctor(uint64_t a2); struct class_14654d6e0 * deleting_dtor(uint32_t a2); uint64_t vf10(); void vf28(uint64_t a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654d6e0) == 10577, "");
#define s_141ca3c30_0 class_14654d6e0

struct class_14654d6e0;

int32_t sub_141ca3c30(struct class_14654d6e0 *a1);

#ifdef __cplusplus
}
#endif
