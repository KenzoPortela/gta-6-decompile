#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14159c010.h"

#define FD_SLOTS_class_1465e7e00 FD_SLOTS_class_1465e7da0
struct class_1465e7e00_vtbl { FD_SLOTS_class_1465e7e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7e00_vtbl) == 40, "");
#define FD_FIELDS_class_1465e7e00 FD_FIELDS_class_1465e7da0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x9[7]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465e7e00 { union { struct class_1465e7e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7e00 
#ifdef __cplusplus
struct class_1465e7e00 * ctor(); uint64_t vf3(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7e00) == 28, "");

struct class_1465e7ec0;

extern const uint8_t g_1465e7ec0[];


#ifdef __cplusplus
}
#endif
