#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634e700 FD_SLOTS_class_14634dd10
struct class_14634e700_vtbl { FD_SLOTS_class_14634e700 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634e700_vtbl) == 224, "");
#define FD_FIELDS_class_14634e700 FD_FIELDS_class_14634dd10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t f0x42_8; \
            uint8_t f0x43_8; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t f0x46_8; \
            uint8_t _pad_0x47[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[40]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_14634e700 { union { struct class_14634e700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634e700 
#ifdef __cplusplus
struct class_14634e700 * ctor(); uint64_t vf20(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634e700) == 72, "");

struct class_14634e700;

struct class_14634e700 *sub_142cde2a0(void);

#ifdef __cplusplus
}
#endif
