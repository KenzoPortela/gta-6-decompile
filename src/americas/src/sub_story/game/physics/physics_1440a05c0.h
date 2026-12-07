#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a36c0 FD_SLOTS_class_1465a28e0
struct class_1465a36c0_vtbl { FD_SLOTS_class_1465a36c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a36c0_vtbl) == 72, "");
#define FD_FIELDS_class_1465a36c0 FD_FIELDS_class_1465a28e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[4]; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_1465a36c0 { union { struct class_1465a36c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a36c0 
#ifdef __cplusplus
struct class_1465a36c0 * ctor(); struct class_1465a36c0 * deleting_dtor(uint32_t a2); struct class_1465a36c0 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a36c0) == 40, "");

struct class_1465a36c0;

struct class_1465a36c0 *sub_1440a05c0(void);

#ifdef __cplusplus
}
#endif
