#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463249b0 \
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
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27;
struct class_1463249b0_vtbl { FD_SLOTS_class_1463249b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463249b0_vtbl) == 224, "");
#define FD_FIELDS_class_1463249b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[8]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            uint8_t _pad_0x34[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[8]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1463249b0 { union { struct class_1463249b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463249b0 
#ifdef __cplusplus
float vf10(); float vf11(); float vf12(); int32_t vf16(void *a2, void *a3); int32_t vf8(void *a2); int8_t vf13(void *a2, void *a3); int8_t vf15(void *a2, void *a3, void *a4); struct class_1463249b0 * ctor(); struct class_1463249b0 * ctor_2(void *a2, void *a3, float a4); struct s_140118050_0 * vf23(struct s_140118050_0 *a2); uint64_t vf22(); uint64_t vf24(struct s_1400095e0_32 *a2, struct s_1400095e0_32 *a3); void * vf14(void *a2, void *a3, void *a4, uint64_t a5); void * vf17(void *a2, void *a3, uint8_t a4); void vf26(struct s_14033a450_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463249b0) == 64, "");

struct class_1463249b0;


#ifdef __cplusplus
}
#endif
