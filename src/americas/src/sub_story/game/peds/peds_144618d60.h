#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"

#define FD_SLOTS_class_146640820 FD_SLOTS_class_146640800
struct class_146640820_vtbl { FD_SLOTS_class_146640820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640820_vtbl) == 24, "");
#define FD_FIELDS_class_146640820 FD_FIELDS_class_146640800 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x35[3]; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x35[19]; \
            uint32_t f0x48_32; \
            uint8_t _pad1_0x4c[12]; \
            uint32_t f0x58_32; \
        }; \
    };
struct class_146640820 { union { struct class_146640820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640820 
#ifdef __cplusplus
struct class_1465b0c20 * vf2(); struct class_146640820 * ctor(); struct class_146640820 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640820) == 96, "");

struct class_146640820;

struct class_146640820 *sub_144618d60(void);

#ifdef __cplusplus
}
#endif
