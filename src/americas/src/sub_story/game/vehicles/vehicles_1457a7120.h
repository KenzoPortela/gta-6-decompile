#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_14671e450 FD_SLOTS_class_14671b070
struct class_14671e450_vtbl { FD_SLOTS_class_14671e450 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e450_vtbl) == 40, "");
#define FD_FIELDS_class_14671e450 FD_FIELDS_class_14671b070 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[20]; \
            uint64_t f0x58_64;  \
            uint8_t _pad_0x60[2]; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[10]; \
            uint16_t f0x42_16; \
        }; \
    };
struct class_14671e450 { union { struct class_14671e450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e450 
#ifdef __cplusplus
struct class_14671e450 * ctor(); struct class_14671e450 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e450) == 112, "");

struct class_14671e450;

extern const uint8_t g_14671e450[];


#ifdef __cplusplus
}
#endif
