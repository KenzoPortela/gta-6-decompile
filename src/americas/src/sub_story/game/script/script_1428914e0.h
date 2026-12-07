#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462faa40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462faa40_vtbl { FD_SLOTS_class_1462faa40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462faa40_vtbl) == 72, "");
#define FD_FIELDS_class_1462faa40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1462faa40 { union { struct class_1462faa40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462faa40 
#ifdef __cplusplus
struct class_1462faa40 * ctor(); struct class_1462faa40 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462faa40) == 48, "");

struct class_1462faa40;

struct class_1462faa40 *sub_1428914e0(void);

#ifdef __cplusplus
}
#endif
