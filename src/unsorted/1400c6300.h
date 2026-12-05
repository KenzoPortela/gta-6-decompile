#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14653d640 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall;
struct class_14653d640_vtbl { FD_SLOTS_class_14653d640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653d640_vtbl) == 64, "");
#define FD_FIELDS_class_14653d640 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[4]; \
            uint32_t f0x14_32; \
        }; \
    };
struct class_14653d640 { union { struct class_14653d640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653d640 
#ifdef __cplusplus
struct class_14653d640 * ctor(); void sub_140e61630(void *a2); void sub_143c7fdd0(uint32_t a2, void *a3, void *a4); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653d640) == 36, "");

struct class_14653d640;

void sub_1400c6300(struct class_14653d640 *a1);

#ifdef __cplusplus
}
#endif
