#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_146419640 FD_SLOTS_class_146727710
struct class_146419640_vtbl { FD_SLOTS_class_146419640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146419640_vtbl) == 24, "");
#define FD_FIELDS_class_146419640 FD_FIELDS_class_146727710 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xf8[56]; \
            uint8_t f0x130_8; \
            uint8_t _pad_0x131[7]; \
            uint64_t f0x138_64; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[8580]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xf8[74]; \
            uint16_t f0x142_16; \
        }; \
    };
struct class_146419640 { union { struct class_146419640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146419640 
#ifdef __cplusplus
struct class_146419640 * ctor(); struct class_146419640 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146419640) == 8904, "");

struct class_146419640;

extern const uint8_t g_146419640[];


#ifdef __cplusplus
}
#endif
