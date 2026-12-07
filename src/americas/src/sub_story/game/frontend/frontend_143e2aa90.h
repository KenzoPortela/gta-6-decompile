#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559800 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559800_vtbl { FD_SLOTS_class_146559800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559800_vtbl) == 32, "");
#define FD_FIELDS_class_146559800 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[60]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64;  \
            uint16_t f0x68_16; \
            uint16_t f0x6a_16; \
            uint8_t _pad_0x6c[4]; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[55]; \
            uint64_t f0xa8_64;  \
            uint16_t f0xb0_16; \
            uint16_t f0xb2_16; \
            uint8_t _pad_0xb4[4]; \
            uint64_t f0xb8_64;  \
            uint16_t f0xc0_16; \
            uint16_t f0xc2_16; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64;  \
            uint16_t f0xd0_16; \
            uint16_t f0xd2_16; \
            uint8_t _pad_0xd4[4]; \
            uint64_t f0xd8_64;  \
            uint16_t f0xe0_16; \
            uint16_t f0xe2_16; \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64;  \
            uint16_t f0xf0_16; \
            uint16_t f0xf2_16; \
            uint8_t _pad_0xf4[4]; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[80]; \
            uint32_t f0x58_32; \
            uint8_t _pad1_0x5c[12]; \
            uint32_t f0x68_32; \
            uint8_t _pad1_0x6c[68]; \
            uint32_t f0xb0_32; \
            uint8_t _pad1_0xb4[12]; \
            uint32_t f0xc0_32; \
            uint8_t _pad1_0xc4[12]; \
            uint32_t f0xd0_32; \
            uint8_t _pad1_0xd4[12]; \
            uint32_t f0xe0_32; \
            uint8_t _pad1_0xe4[12]; \
            uint32_t f0xf0_32; \
        }; \
    };
struct class_146559800 { union { struct class_146559800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559800 
#ifdef __cplusplus
struct class_146559800 * ctor(); struct class_146559800 * deleting_dtor(uint32_t a2); struct class_146559800 * vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559800) == 256, "");

struct class_146559800;

struct class_146559800 *sub_143e2aa90(void);

#ifdef __cplusplus
}
#endif
