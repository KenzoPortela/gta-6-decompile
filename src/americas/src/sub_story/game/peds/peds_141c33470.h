#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a29d0 FD_SLOTS_class_1465a28e0
struct class_1465a29d0_vtbl { FD_SLOTS_class_1465a29d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a29d0_vtbl) == 72, "");
#define FD_FIELDS_class_1465a29d0 FD_FIELDS_class_1465a28e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465a29d0 { union { struct class_1465a29d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a29d0 
#ifdef __cplusplus
int32_t vf6(); int8_t vf4(struct s_140007340_32 *a2); struct class_1465a29d0 * ctor(); struct class_1465a29d0 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a29d0) == 32, "");

struct class_1465a29d0;

extern const uint8_t g_1465a29d0[];


#ifdef __cplusplus
}
#endif
