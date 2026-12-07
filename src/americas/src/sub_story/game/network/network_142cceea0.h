#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634e220 FD_SLOTS_class_14634dd10
struct class_14634e220_vtbl { FD_SLOTS_class_14634e220 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634e220_vtbl) == 224, "");
#define FD_FIELDS_class_14634e220 FD_FIELDS_class_14634dd10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[16]; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t f0x22_8; \
            uint8_t f0x23_8; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[18]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_14634e220 { union { struct class_14634e220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634e220 
#ifdef __cplusplus
struct class_14634e220 * ctor(); struct class_14665f830 * vf20(struct s_142ccef20_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634e220) == 40, "");

struct class_14634e220;

struct class_14634e220 *sub_142cceea0(void);

#ifdef __cplusplus
}
#endif
