#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2930 FD_SLOTS_class_1465a28e0
struct class_1465a2930_vtbl { FD_SLOTS_class_1465a2930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2930_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2930 FD_FIELDS_class_1465a28e0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465a2930 { union { struct class_1465a2930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2930 
#ifdef __cplusplus
int32_t vf4(struct s_1400e0280_47 *a2); int32_t vf6(); struct class_1465a2930 * ctor(); struct class_1465a2930 * deleting_dtor(uint32_t a2); struct class_1465a2930 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2930) == 32, "");

struct class_1465a2930;

extern const uint8_t g_1465a2930[];


#ifdef __cplusplus
}
#endif
