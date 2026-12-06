#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14631a200 \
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
struct class_14631a200_vtbl { FD_SLOTS_class_14631a200 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a200_vtbl) == 176, "");
#define FD_FIELDS_class_14631a200 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14631a200 { union { struct class_14631a200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a200 
#ifdef __cplusplus
int32_t sub_14116edf0(uint32_t a2); int32_t vf10(struct s_14116ed60_0 *a2); int32_t vf7(struct s_14116ed60_0 *a2); int8_t vf17(); struct class_14631a200 * vf5(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a200) == 40, "");

struct class_14631a200;
struct s_14116ed60_0;


#ifdef __cplusplus
}
#endif
