#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd23f0.h"

#define FD_SLOTS_class_146380080 FD_SLOTS_class_146380040
struct class_146380080_vtbl { FD_SLOTS_class_146380080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380080_vtbl) == 32, "");
#define FD_FIELDS_class_146380080 FD_FIELDS_class_146380040 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x48[8]; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[8]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x48[22]; \
            uint64_t f0x5e_64; \
            uint8_t _pad1_0x66[20]; \
            uint16_t f0x7a_16; \
        }; \
    };
struct class_146380080 { union { struct class_146380080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380080 
#ifdef __cplusplus
struct class_146380080 * ctor(); struct class_146380080 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380080) == 128, "");

struct class_146380080;

extern const uint8_t g_146380080[];


#ifdef __cplusplus
}
#endif
