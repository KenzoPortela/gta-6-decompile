#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5980 \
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
struct class_1463d5980_vtbl { FD_SLOTS_class_1463d5980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5980_vtbl) == 144, "");
#define FD_FIELDS_class_1463d5980 \
    uint8_t _pad_0x8[12]; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[12]; \
    uint32_t f0x24_32; \
    uint8_t _pad_0x28[56]; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[24]; \
    uint64_t f0x80_64;  \
    uint8_t _pad_0x88[4]; \
    uint32_t f0x8c_32; \
    union { uint32_t f0x90_32; float f0x90_f32; }; \
    uint8_t _pad_0x94[28]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[8]; \
    uint64_t f0xc0_64; \
    uint64_t f0xc8_64; \
    uint64_t f0xd0_64; \
    uint8_t _pad_0xd8[24]; \
    uint32_t f0xf0_32;
struct class_1463d5980 { union { struct class_1463d5980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5980 
#ifdef __cplusplus
struct class_1463d5980 * vf0(uint32_t a2); void ctor(); void vf1(); void vf15(struct s_140ca9500_1 *a2, uint128_t a3); void vf16(struct s_140ca9500_1 *a2, uint128_t a3); void vf17(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5980) == 244, "");
#define s_140215510_32 class_146628a10

struct class_1463c2af0;

struct class_1463c2af0 *sub_140215510(struct class_1463c2af0 *a1, uint32_t a2);
void sub_1402155f0(struct class_1463c2af0 *a1);

#ifdef __cplusplus
}
#endif
