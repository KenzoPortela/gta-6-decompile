#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a0140 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15__purecall; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1463a0140_vtbl { FD_SLOTS_class_1463a0140 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0140_vtbl) == 160, "");
#define FD_FIELDS_class_1463a0140 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1463a0140 { union { struct class_1463a0140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a0140 
#ifdef __cplusplus
int32_t vf8(); int8_t vf16(); struct class_1463a0140 * ctor(void *a2, uint32_t a3); void * vf2(void *a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0140) == 36, "");

struct class_1463a0140;


#ifdef __cplusplus
}
#endif
