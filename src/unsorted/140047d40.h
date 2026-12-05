#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652bd80 \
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
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12;
struct class_14652bd80_vtbl { FD_SLOTS_class_14652bd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652bd80_vtbl) == 104, "");
#define FD_FIELDS_class_14652bd80 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[3]; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[68]; \
            uint64_t f0x4c_64; \
        }; \
    };
struct class_14652bd80 { union { struct class_14652bd80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652bd80 
#ifdef __cplusplus
int8_t vf6(); struct class_14652bd80 * ctor(uint64_t a2, uint64_t a3); uint64_t sub_145070670(); void ctor_2(); void sub_140dea5e0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652bd80) == 84, "");
struct s_140047d40_32 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047d40_32) == 80, "");

struct class_14652bd80;


#ifdef __cplusplus
}
#endif
