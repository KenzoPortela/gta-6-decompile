#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14669ae90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_14669ae90_vtbl { FD_SLOTS_class_14669ae90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669ae90_vtbl) == 120, "");
#define FD_FIELDS_class_14669ae90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[4]; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[136]; \
            uint32_t f0xb0_32; \
            uint8_t f0xb4_8; \
            uint8_t f0xb5_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_14669ae90 { union { struct class_14669ae90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669ae90 
#ifdef __cplusplus
struct class_14669ae90 * ctor(uint64_t a2, uint8_t a3); struct class_14669ae90 * vf2(uint32_t a2); uint64_t vf4(void *a2); void sub_14074dd70(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669ae90) == 182, "");

struct class_14669ae90;


#ifdef __cplusplus
}
#endif
