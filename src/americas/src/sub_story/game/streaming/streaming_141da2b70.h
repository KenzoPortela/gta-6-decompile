#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1463a6930 FD_SLOTS_class_146727710
struct class_1463a6930_vtbl { FD_SLOTS_class_1463a6930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6930_vtbl) == 24, "");
#define FD_FIELDS_class_1463a6930 FD_FIELDS_class_146727710 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xf8[1804]; \
            uint32_t f0x804_32; \
            uint64_t f0x808_64;  \
            uint8_t _pad_0x810[24]; \
            uint64_t f0x828_64;  \
            uint8_t _pad_0x830[184]; \
            uint64_t f0x8e8_64; \
            uint32_t f0x8f0_32; \
            uint8_t _pad_0x8f4[100]; \
            uint32_t f0x958_32; \
            uint8_t _pad_0x95c[4]; \
            uint64_t f0x960_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xf8[2040]; \
            uint64_t f0x8f0_64; \
        }; \
    };
struct class_1463a6930 { union { struct class_1463a6930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a6930 
#ifdef __cplusplus
struct class_1463a6930 * ctor(); struct class_1463a6930 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6930) == 2408, "");

struct class_1463a6930;


#ifdef __cplusplus
}
#endif
