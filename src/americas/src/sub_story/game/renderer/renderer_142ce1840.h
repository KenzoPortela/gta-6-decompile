#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635bd20 FD_SLOTS_class_14634dd10
struct class_14635bd20_vtbl { FD_SLOTS_class_14635bd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635bd20_vtbl) == 224, "");
#define FD_FIELDS_class_14635bd20 FD_FIELDS_class_14634dd10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[32]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_14635bd20 { union { struct class_14635bd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635bd20 
#ifdef __cplusplus
struct class_14635bd20 * ctor(); uint64_t vf20(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635bd20) == 72, "");

struct class_14635bd20;

struct class_14635bd20 *sub_142ce1840(void);

#ifdef __cplusplus
}
#endif
