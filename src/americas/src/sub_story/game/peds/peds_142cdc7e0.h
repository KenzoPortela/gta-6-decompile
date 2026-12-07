#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634e9a0 FD_SLOTS_class_14634dd10
struct class_14634e9a0_vtbl { FD_SLOTS_class_14634e9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634e9a0_vtbl) == 224, "");
#define FD_FIELDS_class_14634e9a0 FD_FIELDS_class_14634dd10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint16_t f0x48_16; \
            uint8_t _pad_0x4a[10]; \
            uint64_t f0x54_64; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint8_t f0x64_8; \
            uint8_t f0x65_8; \
            uint8_t f0x66_8; \
            uint8_t f0x67_8; \
            uint8_t f0x68_8; \
            uint8_t f0x69_8; \
            uint8_t f0x6a_8; \
            uint8_t f0x6b_8; \
            uint8_t f0x6c_8; \
            uint8_t f0x6d_8; \
            uint8_t f0x6e_8; \
            uint8_t f0x6f_8; \
            uint8_t f0x70_8; \
            uint8_t f0x71_8; \
            uint8_t f0x72_8; \
            uint8_t _pad_0x73[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[24]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_14634e9a0 { union { struct class_14634e9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634e9a0 
#ifdef __cplusplus
int32_t vf27(); struct class_14634e9a0 * ctor(); uint64_t vf20(struct s_142cdc860_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634e9a0) == 120, "");

struct class_14634e9a0;

struct class_14634e9a0 *sub_142cdc7e0(void);

#ifdef __cplusplus
}
#endif
