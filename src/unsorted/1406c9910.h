#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466261a0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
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
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21__purecall; \
    fn_t vf22__purecall; \
    fn_t vf23__purecall; \
    fn_t vf24__purecall; \
    fn_t vf25__purecall; \
    fn_t vf26__purecall; \
    fn_t vf27__purecall; \
    fn_t vf28__purecall; \
    fn_t vf29__purecall; \
    fn_t vf30__purecall; \
    fn_t vf31__purecall; \
    fn_t vf32__purecall;
struct class_1466261a0_vtbl { FD_SLOTS_class_1466261a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466261a0_vtbl) == 264, "");
#define FD_FIELDS_class_1466261a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[1056]; \
            uint32_t f0x458_32; \
            uint32_t f0x45c_32; \
            uint16_t f0x460_16; \
            uint8_t _pad_0x462[6]; \
            union { uint64_t f0x468_64; double f0x468_f64; }; \
            union { uint64_t f0x470_64; double f0x470_f64; }; \
            union { uint64_t f0x478_64; double f0x478_f64; }; \
            uint8_t f0x480_8; \
            uint8_t f0x481_8; \
            uint8_t _pad_0x482[2]; \
            uint32_t f0x484_32; \
            uint8_t f0x488_8; \
            uint8_t _pad_0x489[7]; \
            union { uint64_t f0x490_64; double f0x490_f64; }; \
            uint32_t f0x498_32; \
            uint8_t _pad_0x49c[4]; \
            uint64_t f0x4a0_64;  \
            uint32_t f0x4a8_32; \
            uint8_t f0x4ac_8; \
            uint8_t _pad_0x4ad[3]; \
            uint32_t f0x4b0_32; \
            uint8_t _pad_0x4b4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1104]; \
            uint64_t f0x458_64; \
            uint8_t _pad1_0x460[76]; \
            uint16_t f0x4ac_16; \
            uint8_t _pad1_0x4ae[2]; \
            uint64_t f0x4b0_64; \
        }; \
    };
struct class_1466261a0 { union { struct class_1466261a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466261a0 
#ifdef __cplusplus
double sub_1419049b0(); double sub_1419049b0(uint64_t x1); struct class_1466261a0 * ctor(); uint64_t vf6(); void * sub_140d2ac60(struct s_140d2ac60_1 *a2); void * vf14(void *a2); void dtor(); void vf15(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466261a0) == 1208, "");

struct class_1466264d0;


#ifdef __cplusplus
}
#endif
