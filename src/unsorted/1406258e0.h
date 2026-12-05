#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406258e0_32 s_140001550_32
#define s_1406258e0_33 s_140003a10_33
#define s_1406258e0_34 s_140003fc0_33

#define FD_SLOTS_class_1461efd60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall; \
    fn_t vf18__purecall; \
    fn_t vf19;
struct class_1461efd60_vtbl { FD_SLOTS_class_1461efd60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461efd60_vtbl) == 160, "");
#define FD_FIELDS_class_1461efd60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[136]; \
            uint8_t f0x90_8; \
            uint8_t f0x91_8; \
            uint8_t _pad_0x92[2]; \
            uint32_t f0x94_32; \
            uint8_t f0x98_8; \
            uint8_t f0x99_8; \
            uint8_t f0x9a_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[136]; \
            uint32_t f0x90_32; \
        }; \
    };
struct class_1461efd60 { union { struct class_1461efd60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461efd60 
#ifdef __cplusplus
struct class_1461efd60 * ctor(); uint128_t vf2(); void vf1(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461efd60) == 155, "");

struct class_1461efd60;

extern const uint8_t g_1461efd60[];


#ifdef __cplusplus
}
#endif
