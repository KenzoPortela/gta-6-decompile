#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140435400_32 s_140001140_32

#define FD_SLOTS_class_1465b8610 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf19;
struct class_1465b8610_vtbl { FD_SLOTS_class_1465b8610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8610_vtbl) == 160, "");
#define FD_FIELDS_class_1465b8610 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[12]; \
            uint64_t f0x28_64; \
            union { uint64_t f0x30_64; struct class_146648c70 *f0x30_p; }; \
            uint8_t _pad_0x38[4]; \
            uint64_t f0x3c_64; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[48]; \
            uint64_t f0x78_64; \
            union { uint64_t f0x80_64; struct class_146648c70 *f0x80_p; }; \
            uint8_t _pad_0x88[4]; \
            uint64_t f0x8c_64; \
            uint32_t f0x94_32; \
            uint8_t _pad_0x98[40]; \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64; \
            uint8_t _pad_0xd0[72]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1465b8610 { union { struct class_1465b8610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8610 
#ifdef __cplusplus
struct class_1465b8610 * ctor(); struct class_1465b8610 * deleting_dtor(uint32_t a2); uint64_t sub_140d9b290(void *a2); uint64_t sub_1441f7420(); void dtor(); void sub_140d9b250(void *a2, uint16_t a3); void sub_1441f7350(); void vf1(); void vf2(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8610) == 280, "");
struct s_140435400_0 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[8];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435400_0) == 432, "");

struct s_140435400_0;

void sub_140435400(struct s_140435400_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
