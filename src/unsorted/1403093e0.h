#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619acd0 \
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
    fn_t vf22;
struct class_14619acd0_vtbl { FD_SLOTS_class_14619acd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619acd0_vtbl) == 184, "");
#define FD_FIELDS_class_14619acd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t _pad_0x14[8]; \
            uint64_t f0x1c_64; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[35]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_14619acd0 { union { struct class_14619acd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619acd0 
#ifdef __cplusplus
void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619acd0) == 80, "");
struct s_1403093e0_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[152];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403093e0_32) == 268, "");

struct class_14619acd0;

int32_t sub_1403093e0(struct class_14619acd0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
