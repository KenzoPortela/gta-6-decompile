#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"

#define FD_SLOTS_class_1463800a0 FD_SLOTS_class_14637ff80
struct class_1463800a0_vtbl { FD_SLOTS_class_1463800a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463800a0_vtbl) == 32, "");
#define FD_FIELDS_class_1463800a0 FD_FIELDS_class_14637ff80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[56]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[12]; \
            uint16_t f0x50_16; \
            uint8_t f0x52_8; \
            uint8_t _pad_0x53[5]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[90]; \
            uint16_t f0x62_16; \
        }; \
    };
struct class_1463800a0 { union { struct class_1463800a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463800a0 
#ifdef __cplusplus
struct class_1463800a0 * ctor(); struct class_1463800a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463800a0) == 112, "");

struct class_1463800a0;

void sub_142dd24e0(uint64_t a1, struct class_1463800a0 *a2);

#ifdef __cplusplus
}
#endif
