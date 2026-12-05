#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14669d5a8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14669d5a8_vtbl { FD_SLOTS_class_14669d5a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669d5a8_vtbl) == 16, "");
#define FD_FIELDS_class_14669d5a8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[48]; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[24]; \
            uint64_t f0x80_64; \
            uint8_t _pad_0x88[72]; \
            uint64_t f0xd0_64; \
            uint8_t f0xd8_8; \
            uint8_t _pad_0xd9[7]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint8_t _pad_0xe8[8]; \
            uint64_t f0xf0_64;  \
            uint8_t _pad_0xf8[168]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint32_t f0x24_32; \
            uint8_t _pad1_0x28[184]; \
            uint64_t f0xe0_64; \
        }; \
    };
struct class_14669d5a8 { union { struct class_14669d5a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669d5a8 
#ifdef __cplusplus
struct class_14669d5a8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669d5a8) == 416, "");

struct class_14669d5a8;

extern const uint8_t g_14669d5a8[];


#ifdef __cplusplus
}
#endif
