#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461dd960 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1461dd960_vtbl { FD_SLOTS_class_1461dd960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dd960_vtbl) == 104, "");
#define FD_FIELDS_class_1461dd960 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[4]; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[8]; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[32]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[8]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[40]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[12]; \
            uint32_t f0x84_32; \
        }; \
    };
struct class_1461dd960 { union { struct class_1461dd960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dd960 
#ifdef __cplusplus
struct class_1461dd960 * deleting_dtor(uint32_t a2); struct class_1461dd960 * deleting_dtor_2(uint32_t a2); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dd960) == 136, "");

struct class_1461ddc20;

int32_t class_1461ddc20__vf10(struct class_1461ddc20 *self);

#ifdef __cplusplus
}
#endif
