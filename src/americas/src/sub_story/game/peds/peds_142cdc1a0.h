#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635d3b0 FD_SLOTS_class_14634dd10
struct class_14635d3b0_vtbl { FD_SLOTS_class_14635d3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635d3b0_vtbl) == 224, "");
#define FD_FIELDS_class_14635d3b0 FD_FIELDS_class_14634dd10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[4]; \
            uint32_t f0x2c_32; \
            uint8_t _pad_0x30[4]; \
            uint64_t f0x34_64; \
            uint32_t f0x3c_32; \
            uint8_t _pad_0x40[4]; \
            uint16_t f0x44_16; \
            uint8_t _pad_0x46[10]; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t f0x60_8; \
            uint8_t f0x61_8; \
            uint8_t f0x62_8; \
            uint8_t f0x63_8; \
            uint8_t f0x64_8; \
            uint8_t _pad_0x65[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[20]; \
            uint64_t f0x24_64; \
        }; \
    };
struct class_14635d3b0 { union { struct class_14635d3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635d3b0 
#ifdef __cplusplus
int32_t vf27(); struct class_14635d3b0 * ctor(); struct class_14665f830 * vf20(struct s_142cdc220_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635d3b0) == 104, "");

struct class_14635d3b0;

struct class_14635d3b0 *sub_142cdc1a0(void);

#ifdef __cplusplus
}
#endif
