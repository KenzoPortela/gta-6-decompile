#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_143865780.h"

#define FD_SLOTS_class_14638aef0 FD_SLOTS_class_14638ae70
struct class_14638aef0_vtbl { FD_SLOTS_class_14638aef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638aef0_vtbl) == 56, "");
#define FD_FIELDS_class_14638aef0 FD_FIELDS_class_14638ae70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[24]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[40]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_14638aef0 { union { struct class_14638aef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638aef0 
#ifdef __cplusplus
struct class_14638aef0 * ctor(); struct class_14638aef0 * deleting_dtor(uint32_t a2); struct class_146514430 * vf1(uint64_t a2, uint32_t a3); uint64_t vf2(struct s_140007b80_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638aef0) == 80, "");

struct class_14638aef0;

struct class_14638aef0 *sub_142e5d1d0(void);

#ifdef __cplusplus
}
#endif
