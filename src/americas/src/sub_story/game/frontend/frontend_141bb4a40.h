#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141946680.h"

#define FD_SLOTS_class_1465e8040 FD_SLOTS_class_1465e7fe0
struct class_1465e8040_vtbl { FD_SLOTS_class_1465e8040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8040_vtbl) == 40, "");
#define FD_SLOTS_class_1465e8130 FD_SLOTS_class_1465e8040
struct class_1465e8130_vtbl { FD_SLOTS_class_1465e8130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8130_vtbl) == 40, "");
#define FD_FIELDS_class_1465e8040 FD_FIELDS_class_1465e7fe0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa[6]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa[6]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465e8040 { union { struct class_1465e8040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8040 
#ifdef __cplusplus
struct class_1465e8040 * ctor(); uint64_t vf3(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8040) == 28, "");
#define FD_FIELDS_class_1465e8130 FD_FIELDS_class_1465e8040 \
    uint8_t _pad_0x1c[20]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e8130 { union { struct class_1465e8130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8130 
#ifdef __cplusplus
struct class_1465e8130 * ctor(); struct class_1465e8130 * vf2(); uint64_t vf3(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8130) == 64, "");

struct class_1465e8130;

extern const uint8_t g_1465e8130[];


#ifdef __cplusplus
}
#endif
