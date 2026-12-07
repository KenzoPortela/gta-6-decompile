#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14651fb48 \
    fn_t vf0_deleting_dtor;
struct class_14651fb48_vtbl { FD_SLOTS_class_14651fb48 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fb48_vtbl) == 8, "");
#define FD_FIELDS_class_14651fb48 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[8]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[8]; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[8]; \
            uint64_t f0x48_64;  \
            uint8_t _pad_0x50[8]; \
            uint64_t f0x58_64;  \
            uint8_t _pad_0x60[8]; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[8]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint8_t f0x9c_8; \
            uint8_t _pad_0x9d[3]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint8_t _pad_0xb0[128]; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[160]; \
            uint64_t f0xa8_64; \
            uint8_t _pad1_0xb0[128]; \
            uint64_t f0x130_64; \
        }; \
    };
struct class_14651fb48 { union { struct class_14651fb48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fb48 
#ifdef __cplusplus
struct class_14651fb48 * ctor(); struct class_14651fb48 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fb48) == 312, "");

struct class_14651fb48;

extern const uint8_t g_14651fb48[];


#ifdef __cplusplus
}
#endif
