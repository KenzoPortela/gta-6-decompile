#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634e140 FD_SLOTS_class_14634dd10
struct class_14634e140_vtbl { FD_SLOTS_class_14634e140 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634e140_vtbl) == 224, "");
#define FD_FIELDS_class_14634e140 FD_FIELDS_class_14634dd10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[12]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint16_t f0x48_16; \
            uint8_t _pad_0x4a[2]; \
            uint32_t f0x4c_32; \
            uint8_t _pad_0x50[4]; \
            uint64_t f0x54_64; \
            uint8_t _pad_0x5c[4]; \
            uint8_t f0x60_8; \
            uint8_t f0x61_8; \
            uint8_t f0x62_8; \
            uint8_t f0x63_8; \
            uint8_t f0x64_8; \
            uint8_t f0x65_8; \
            uint8_t f0x66_8; \
            uint8_t f0x67_8; \
            uint8_t f0x68_8; \
            uint8_t f0x69_8; \
            uint8_t f0x6a_8; \
            uint8_t _pad_0x6b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[81]; \
            uint16_t f0x61_16; \
        }; \
    };
struct class_14634e140 { union { struct class_14634e140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634e140 
#ifdef __cplusplus
int32_t vf27(); struct class_14634e140 * ctor(); uint64_t vf20(struct s_142ccf150_1 *a2); void vf18(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634e140) == 112, "");

struct class_14634e140;

struct class_14634e140 *sub_142ccf0c0(void);

#ifdef __cplusplus
}
#endif
