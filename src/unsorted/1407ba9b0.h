#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668a5a0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12; \
    fn_t vf13__purecall; \
    fn_t vf14;
struct class_14668a5a0_vtbl { FD_SLOTS_class_14668a5a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668a5a0_vtbl) == 120, "");
#define FD_FIELDS_class_14668a5a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t f0x16_8; \
            uint8_t f0x17_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[2]; \
            uint16_t f0x16_16; \
        }; \
    };
struct class_14668a5a0 { union { struct class_14668a5a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668a5a0 
#ifdef __cplusplus
int8_t vf6(); struct class_14668a5a0 * ctor(struct s_1410d87b0_1 *a2, void *a3); void dtor(); void dtor_2(); void dtor_3(); void vf2(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668a5a0) == 24, "");

struct class_14668abd0;


#ifdef __cplusplus
}
#endif
