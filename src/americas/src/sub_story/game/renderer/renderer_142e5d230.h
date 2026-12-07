#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_143865780.h"

#define FD_SLOTS_class_14638aeb0 FD_SLOTS_class_14638ae70
struct class_14638aeb0_vtbl { FD_SLOTS_class_14638aeb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638aeb0_vtbl) == 56, "");
#define FD_FIELDS_class_14638aeb0 FD_FIELDS_class_14638ae70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[32]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_14638aeb0 { union { struct class_14638aeb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638aeb0 
#ifdef __cplusplus
struct class_14638aeb0 * ctor(); struct class_14638aeb0 * deleting_dtor(uint32_t a2); struct class_146514390 * vf1(uint64_t a2, uint32_t a3); uint64_t vf2(struct s_140007b80_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638aeb0) == 72, "");

struct class_14638aeb0;

struct class_14638aeb0 *sub_142e5d230(void);

#ifdef __cplusplus
}
#endif
