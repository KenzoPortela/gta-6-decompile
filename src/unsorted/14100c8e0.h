#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625840 \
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
    fn_t vf21;
struct class_146625840_vtbl { FD_SLOTS_class_146625840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625840_vtbl) == 176, "");
#define FD_FIELDS_class_146625840 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[220]; \
    uint32_t f0xfc_32; \
    uint64_t f0x100_64; \
    uint64_t f0x108_64; \
    uint32_t f0x110_32; \
    uint32_t f0x114_32; \
    uint32_t f0x118_32; \
    uint8_t _pad_0x11c[4]; \
    uint32_t f0x120_32; \
    uint32_t f0x124_32; \
    uint8_t f0x128_8;
struct class_146625840 { union { struct class_146625840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625840 
#ifdef __cplusplus
int32_t vf1(); int32_t vf15(); int32_t vf5(); int32_t vf6(uint8_t a2); int32_t vf7(); int32_t vf8(); int32_t vf9(); uint64_t vf14(uint32_t a2, uint32_t a3); uint64_t vf2(uint32_t a2, struct s_140007b80_0 *a3); uint64_t vf21(struct s_140007b80_0 *a2); uint64_t vf3(void *a2); uint64_t vf4(uint64_t a2); void * ctor(uint32_t a2); void * ctor_2(uint32_t a2); void * ctor_3(uint32_t a2); void vf10(uint32_t a2, uint64_t a3); void vf11(uint32_t a2); void vf12(); void vf13(); void vf16(uint32_t a2); void vf17(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625840) == 297, "");

struct class_146625840;


#ifdef __cplusplus
}
#endif
