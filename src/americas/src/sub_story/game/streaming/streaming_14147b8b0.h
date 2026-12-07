#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461adc00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8;
struct class_1461adc00_vtbl { FD_SLOTS_class_1461adc00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461adc00_vtbl) == 72, "");
#define FD_FIELDS_class_1461adc00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1461adc00 { union { struct class_1461adc00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461adc00 
#ifdef __cplusplus
int32_t vf5(); struct class_1461adc00 * ctor(); struct s_1401ebae0_34 * dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461adc00) == 20, "");

struct class_1461adc00;


#ifdef __cplusplus
}
#endif
