#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"

#define FD_SLOTS_class_146641e38 FD_SLOTS_class_146641dc8
struct class_146641e38_vtbl { FD_SLOTS_class_146641e38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641e38_vtbl) == 16, "");
#define FD_FIELDS_class_146641e38 FD_FIELDS_class_146641dc8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x50[32]; \
            uint64_t f0x70_64; \
            uint8_t _pad_0x78[16]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x50[74]; \
            uint16_t f0x9a_16; \
        }; \
    };
struct class_146641e38 { union { struct class_146641e38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641e38 
#ifdef __cplusplus
struct class_146641e38 * ctor(); struct class_146641e38 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641e38) == 168, "");

struct class_146641e38;

struct class_146641e38 *sub_1446155c0(void);

#ifdef __cplusplus
}
#endif
