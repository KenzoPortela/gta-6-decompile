#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c5d80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c5d80_vtbl { FD_SLOTS_class_1465c5d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5d80_vtbl) == 72, "");
#define FD_FIELDS_class_1465c5d80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[42]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_1465c5d80 { union { struct class_1465c5d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5d80 
#ifdef __cplusplus
struct class_1465c5d80 * ctor(); struct class_1465c5d80 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5d80) == 56, "");

struct class_1465c5d80;

struct class_1465c5d80 *sub_14431a960(void);

#ifdef __cplusplus
}
#endif
