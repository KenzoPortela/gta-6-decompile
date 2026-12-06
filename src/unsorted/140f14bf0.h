#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f14bf0_33 s_140677760_33

#define FD_SLOTS_class_1465c0cf0 \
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
    fn_t vf13_deleting_dtor;
struct class_1465c0cf0_vtbl { FD_SLOTS_class_1465c0cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0cf0_vtbl) == 112, "");
#define FD_FIELDS_class_1465c0cf0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint16_t f0x38_16; \
        }; \
    };
struct class_1465c0cf0 { union { struct class_1465c0cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0cf0 
#ifdef __cplusplus
struct class_1465c0cf0 * ctor(); struct class_1465c0cf0 * deleting_dtor(uint32_t a2); uint64_t vf2(void *a2); uint64_t vf3(void *a2); void sub_1420b79c0(); void sub_144209e10(void *a2); void vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0cf0) == 58, "");
struct s_140f14bf0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14bf0_32) == 52, "");
#define s_140f14bf0_0 class_1465b8c00

struct class_1465b8c00;
struct class_1465c0cf0;

void sub_140f14bf0(struct class_1465b8c00 *a1);

#ifdef __cplusplus
}
#endif
