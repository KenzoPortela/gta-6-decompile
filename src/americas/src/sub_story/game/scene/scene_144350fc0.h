#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_144350fd0.h"

#define FD_SLOTS_class_1465e5e20 FD_SLOTS_class_1465e8fc0
struct class_1465e5e20_vtbl { FD_SLOTS_class_1465e5e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5e20_vtbl) == 16, "");
#define FD_FIELDS_class_1465e5e20 FD_FIELDS_class_1465e8fc0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[16]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[20]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_1465e5e20 { union { struct class_1465e5e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5e20 
#ifdef __cplusplus
struct class_1465e5e20 * ctor(); struct class_1465e5e20 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5e20) == 72, "");

struct class_1465e5e20;

void sub_144350fc0(uint64_t a1, struct class_1465e5e20 *a2);

#ifdef __cplusplus
}
#endif
