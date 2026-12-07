#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141309740_33 s_14001b020_1

#define FD_FIELDS_class_14650f490 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[192]; \
            uint64_t f0xf0_64; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint16_t f0x100_16; \
            uint8_t f0x102_8; \
            uint8_t f0x103_8; \
            uint8_t _pad_0x104[33]; \
            uint64_t f0x125_64; \
            uint8_t _pad_0x12d[19]; \
            uint8_t f0x140_8; \
            uint8_t f0x141_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_14650f490 { union { struct class_14650f490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f490 
#ifdef __cplusplus
struct class_14650f490 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f490) == 322, "");
#define s_141309740_32 class_146628a10

struct class_14650f490;

extern const uint8_t g_14650f490[];

uint64_t sub_141309740(void *a1, uint64_t a2, uint32_t a3, struct class_14650f490 *a4);

#ifdef __cplusplus
}
#endif
