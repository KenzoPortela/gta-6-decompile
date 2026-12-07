#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"

#define FD_FIELDS_class_1463f8c50 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[72]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[85]; \
            uint64_t f0x5d_64; \
        }; \
    };
struct class_1463f8c50 {
    union {
        struct __attribute__((packed)) { union { struct class_1463f8c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f8c50 };
        struct __attribute__((packed)) { uint8_t _at_class_14650f5e0_base[1]; struct class_14650f5e0 class_14650f5e0_base; };
    };
#ifdef __cplusplus
struct class_1463f8c50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f8c50) == 104, "");

struct class_1463f8c50;

void sub_14333b390(uint64_t a1, struct class_1463f8c50 *a2);

#ifdef __cplusplus
}
#endif
