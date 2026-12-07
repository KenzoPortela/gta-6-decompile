#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"

#define FD_SLOTS_class_1463f1c70 FD_SLOTS_class_1463f31c0
struct class_1463f1c70_vtbl { FD_SLOTS_class_1463f1c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1c70_vtbl) == 24, "");
#define FD_FIELDS_class_1463f1c70 FD_FIELDS_class_1463f31c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint8_t f0x64_8; \
            uint8_t f0x65_8; \
            uint8_t _pad_0x66[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[12]; \
            uint32_t f0x48_32; \
            uint8_t _pad1_0x4c[12]; \
            uint32_t f0x58_32; \
            uint8_t _pad1_0x5c[8]; \
            uint16_t f0x64_16; \
        }; \
    };
struct class_1463f1c70 { union { struct class_1463f1c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1c70 
#ifdef __cplusplus
struct class_1463f1c70 * ctor(); struct class_1463f1c70 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1c70) == 104, "");

struct class_1463f1c70;

void sub_143305bf0(uint64_t a1, struct class_1463f1c70 *a2);

#ifdef __cplusplus
}
#endif
