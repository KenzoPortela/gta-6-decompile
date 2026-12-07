#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2980 FD_SLOTS_class_1465a28e0
struct class_1465a2980_vtbl { FD_SLOTS_class_1465a2980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2980_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2980 FD_FIELDS_class_1465a28e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465a2980 { union { struct class_1465a2980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2980 
#ifdef __cplusplus
int32_t vf6(); struct class_1465a2980 * ctor(); struct class_1465a2980 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2980) == 32, "");

struct class_1465a2980;

struct class_1465a2980 *sub_1440889f0(void);

#ifdef __cplusplus
}
#endif
