#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146347320 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146347320_vtbl { FD_SLOTS_class_146347320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347320_vtbl) == 16, "");
#define FD_FIELDS_class_146347320 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[36]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[36]; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint32_t f0xa0_32; \
            uint64_t f0xa4_64; \
            uint32_t f0xac_32; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[7]; \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64;  \
            uint8_t _pad_0xc8[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[50]; \
            uint16_t f0x3a_16; \
            uint8_t _pad1_0x3c[30]; \
            uint16_t f0x5a_16; \
            uint8_t _pad1_0x5c[14]; \
            uint16_t f0x6a_16; \
            uint8_t _pad1_0x6c[46]; \
            uint16_t f0x9a_16; \
        }; \
    };
struct class_146347320 { union { struct class_146347320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347320 
#ifdef __cplusplus
struct class_146347320 * ctor(); struct class_146347320 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347320) == 216, "");

struct class_146347320;

extern const uint8_t g_146347320[];

struct class_146347320 *sub_14193eea0(void);

#ifdef __cplusplus
}
#endif
