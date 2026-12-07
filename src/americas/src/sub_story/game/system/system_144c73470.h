#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467114d0 FD_SLOTS_class_1463cd890
struct class_1467114d0_vtbl { FD_SLOTS_class_1467114d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467114d0_vtbl) == 392, "");
#define FD_FIELDS_class_1467114d0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[16]; \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64; \
            uint8_t f0xd8_8; \
            uint8_t _pad_0xd9[7]; \
            uint64_t f0xe0_64; \
            uint8_t _pad_0xe8[15]; \
            uint32_t f0xf7_32; \
            uint8_t _pad_0xfb[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[96]; \
            uint8_t f0xf8_8; \
            uint8_t f0xf9_8; \
            uint8_t f0xfa_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x98[96]; \
            uint16_t f0xf8_16; \
        }; \
    };
struct class_1467114d0 { union { struct class_1467114d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467114d0 
#ifdef __cplusplus
struct class_1467114d0 * ctor(uint64_t a2); struct class_1467114d0 * deleting_dtor(uint32_t a2); uint64_t vf44(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467114d0) == 256, "");

struct class_1467117f0;

extern const uint8_t g_1467117f0[];

struct class_1467117f0 *sub_144c73470(uint64_t a1);

#ifdef __cplusplus
}
#endif
