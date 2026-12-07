#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f5e0.h"

#define FD_SLOTS_class_1461b35c0 FD_SLOTS_class_1461b34d0
struct class_1461b35c0_vtbl { FD_SLOTS_class_1461b35c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b35c0_vtbl) == 152, "");
#define FD_FIELDS_class_1461b35c0 FD_FIELDS_class_1461b34d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x88[236]; \
            uint32_t f0x174_32; \
            uint8_t _pad_0x178[136]; \
            uint32_t f0x200_32; \
            uint32_t f0x204_32; \
            uint64_t f0x208_64;  \
            uint16_t f0x210_16; \
            uint16_t f0x212_16; \
            uint8_t _pad_0x214[4]; \
            uint32_t f0x218_32; \
            uint32_t f0x21c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x88[392]; \
            uint32_t f0x210_32; \
            uint8_t _pad1_0x214[4]; \
            uint64_t f0x218_64; \
        }; \
    };
struct class_1461b35c0 { union { struct class_1461b35c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b35c0 
#ifdef __cplusplus
struct class_1461b35c0 * ctor(); struct class_1461b35c0 * deleting_dtor(uint32_t a2); uint64_t vf14(); uint64_t vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b35c0) == 544, "");

struct class_1461b35c0;

void sub_142350310(uint64_t a1, struct class_1461b35c0 *a2);

#ifdef __cplusplus
}
#endif
