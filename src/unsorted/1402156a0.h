#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5a10 \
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
    fn_t vf17;
struct class_1463d5a10_vtbl { FD_SLOTS_class_1463d5a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5a10_vtbl) == 144, "");
#define FD_FIELDS_class_1463d5a10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint64_t f0x1c_64; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[56]; \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[16]; \
            uint64_t f0x80_64;  \
            uint8_t _pad_0x88[64]; \
            union { uint64_t f0xc8_64; struct class_14633aab0 *f0xc8_p; }; \
            uint8_t _pad_0xd0[8]; \
            uint64_t f0xd8_64;  \
            uint64_t f0xe0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
        }; \
    };
struct class_1463d5a10 { union { struct class_1463d5a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5a10 
#ifdef __cplusplus
struct class_1463d5a10 * ctor_2(); struct class_1463d5a10 * vf0(uint32_t a2); void ctor(); void sub_1431fe9c0(uint32_t a2, struct s_1431fe9c0_2 *a3, struct s_1431fe9c0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7); void sub_145bb9b80(uint32_t a2, struct s_145bb9b80_2 *a3, struct s_1411adf70_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7); void vf1(); void vf15(struct s_140ca9500_1 *a2, uint128_t a3); void vf16(struct s_140ca9500_1 *a2, uint128_t a3); void vf17(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5a10) == 232, "");

struct class_1463c2af0;

extern const uint8_t g_1463c2af0[];


#ifdef __cplusplus
}
#endif
