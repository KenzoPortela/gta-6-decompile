#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1462f94c0 FD_SLOTS_class_146727710
struct class_1462f94c0_vtbl { FD_SLOTS_class_1462f94c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f94c0_vtbl) == 24, "");
#define FD_FIELDS_class_1462f94c0 FD_FIELDS_class_146727710 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xf8[8]; \
            uint8_t f0x100_8; \
            uint8_t _pad_0x101[7]; \
            uint64_t f0x108_64; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[4]; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[148]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xf8[26]; \
            uint16_t f0x112_16; \
        }; \
    };
struct class_1462f94c0 { union { struct class_1462f94c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f94c0 
#ifdef __cplusplus
struct class_1462f94c0 * ctor(); struct class_1462f94c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f94c0) == 432, "");

struct class_1462f94c0;


#ifdef __cplusplus
}
#endif
