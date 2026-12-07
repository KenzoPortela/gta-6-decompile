#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146197590 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17__purecall; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32__purecall;
struct class_146197590_vtbl { FD_SLOTS_class_146197590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197590_vtbl) == 264, "");
#define FD_FIELDS_class_146197590 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad_0xa[6]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[8]; \
            uint32_t f0x20_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[24]; \
            uint64_t f0x20_64;  \
        }; \
    };
struct class_146197590 { union { struct class_146197590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146197590 
#ifdef __cplusplus
int8_t vf5(void *a2); struct class_146197590 * ctor(uint32_t a2, void *a3, uint8_t a4); uint64_t vf20(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146197590) == 40, "");

struct class_1461976a0;


#ifdef __cplusplus
}
#endif
