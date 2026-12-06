#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14667dc00 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13__purecall; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17;
struct class_14667dc00_vtbl { FD_SLOTS_class_14667dc00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667dc00_vtbl) == 144, "");
#define FD_FIELDS_class_14667dc00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[12]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[12]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[8]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_14667dc00 { union { struct class_14667dc00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667dc00 
#ifdef __cplusplus
int32_t vf12(int32_t a2); uint64_t vf10(); void * vf9(void *a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667dc00) == 80, "");

struct class_14667dc00;


#ifdef __cplusplus
}
#endif
