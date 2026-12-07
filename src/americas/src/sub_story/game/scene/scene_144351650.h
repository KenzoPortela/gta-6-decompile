#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140ecff90.h"

#define FD_SLOTS_class_1465e5de0 FD_SLOTS_class_1465e5d70
struct class_1465e5de0_vtbl { FD_SLOTS_class_1465e5de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5de0_vtbl) == 16, "");
#define FD_FIELDS_class_1465e5de0 FD_FIELDS_class_1465e5d70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[20]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[22]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_1465e5de0 { union { struct class_1465e5de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5de0 
#ifdef __cplusplus
struct class_1465e5de0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5de0) == 64, "");

struct class_1465e5de0;

extern const uint8_t g_1465e5de0[];

void sub_144351650(uint64_t a1, struct class_1465e5de0 *a2);

#ifdef __cplusplus
}
#endif
