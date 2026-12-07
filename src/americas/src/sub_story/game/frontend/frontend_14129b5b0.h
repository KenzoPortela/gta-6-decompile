#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146506310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146506310_vtbl { FD_SLOTS_class_146506310 } __attribute__((packed));
_Static_assert(sizeof(struct class_146506310_vtbl) == 80, "");
#define FD_FIELDS_class_146506310 \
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
struct class_146506310 { union { struct class_146506310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146506310 
#ifdef __cplusplus
struct class_146506310 * ctor(); uint64_t vf6(); void dtor(); void vf7(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146506310) == 20, "");

struct class_146506310;


#ifdef __cplusplus
}
#endif
