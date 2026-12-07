#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668a250 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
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
    fn_t vf14__purecall; \
    fn_t vf15; \
    fn_t vf16__purecall; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_14668a250_vtbl { FD_SLOTS_class_14668a250 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668a250_vtbl) == 160, "");
#define FD_FIELDS_class_14668a250 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14668a250 { union { struct class_14668a250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668a250 
#ifdef __cplusplus
int8_t vf13(uint64_t a2, uint32_t a3); struct class_14668a250 * ctor_2(); void * vf11(void *a2, uint64_t a3); void * vf7(uint64_t a2, void *a3, int32_t a4); void * vf8(uint64_t a2, void *a3, int32_t a4); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668a250) == 40, "");

struct class_14668a250;


#ifdef __cplusplus
}
#endif
