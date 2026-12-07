#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14635cbe0 FD_SLOTS_class_14634dd10
struct class_14635cbe0_vtbl { FD_SLOTS_class_14635cbe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635cbe0_vtbl) == 224, "");
#define FD_FIELDS_class_14635cbe0 FD_FIELDS_class_14634dd10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[32]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_14635cbe0 { union { struct class_14635cbe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635cbe0 
#ifdef __cplusplus
struct class_14635cbe0 * deleting_dtor(uint32_t a2); uint64_t vf20(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635cbe0) == 64, "");

struct class_14635cbe0;

extern const uint8_t g_14635cbe0[];

struct class_14635cbe0 *sub_142cdedc0(void);
void sub_142cdee00(uint64_t a1, struct class_14635cbe0 *a2);

#ifdef __cplusplus
}
#endif
