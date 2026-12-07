#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14658de90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14658de90_vtbl { FD_SLOTS_class_14658de90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658de90_vtbl) == 88, "");
#define FD_FIELDS_class_14658de90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[35]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[42]; \
            uint16_t f0x52_16; \
        }; \
    };
struct class_14658de90 { union { struct class_14658de90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658de90 
#ifdef __cplusplus
struct class_14658de90 * ctor(); struct class_14658de90 * deleting_dtor(uint32_t a2); void dtor(); void sub_1440334d0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658de90) == 128, "");

struct class_14658de90;

struct class_14658de90 *sub_14134a500(void);

#ifdef __cplusplus
}
#endif
