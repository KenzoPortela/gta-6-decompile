#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146690cd0 FD_SLOTS_class_14671b360
struct class_146690cd0_vtbl { FD_SLOTS_class_146690cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690cd0_vtbl) == 40, "");
#define FD_FIELDS_class_146690cd0 FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3b[5]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint8_t f0x78_8; \
            uint8_t _pad_0x79[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3b[7]; \
            uint16_t f0x42_16; \
            uint8_t _pad1_0x44[14]; \
            uint16_t f0x52_16; \
            uint8_t _pad1_0x54[14]; \
            uint16_t f0x62_16; \
            uint8_t _pad1_0x64[14]; \
            uint16_t f0x72_16; \
        }; \
    };
struct class_146690cd0 { union { struct class_146690cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690cd0 
#ifdef __cplusplus
struct class_146690cd0 * ctor(); struct class_146690cd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690cd0) == 128, "");

struct class_146690cd0;

struct class_146690cd0 *sub_1448c6320(void);

#ifdef __cplusplus
}
#endif
