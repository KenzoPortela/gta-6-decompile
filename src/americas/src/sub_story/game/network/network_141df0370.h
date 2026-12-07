#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146538610 FD_SLOTS_class_146727710
struct class_146538610_vtbl { FD_SLOTS_class_146538610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146538610_vtbl) == 24, "");
#define FD_FIELDS_class_146538610 FD_FIELDS_class_146727710 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xf8[8]; \
            uint64_t f0x100_64;  \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[20]; \
            uint64_t f0x120_64;  \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xf8[18]; \
            uint16_t f0x10a_16; \
            uint8_t _pad1_0x10c[30]; \
            uint16_t f0x12a_16; \
        }; \
    };
struct class_146538610 { union { struct class_146538610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146538610 
#ifdef __cplusplus
struct class_146538610 * ctor(); struct class_146538610 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146538610) == 304, "");

struct class_146538610;

extern const uint8_t g_146538610[];


#ifdef __cplusplus
}
#endif
