#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403db4d0_0 s_14002dec0_36
#define s_1403db4e0_0 s_140065f80_16
#define s_1403db7d0_32 s_140218690_34
#define s_1403db7d0_33 s_1400095e0_35
#define s_1403db7d0_34 s_14000b810_32
#define s_1403db7d0_35 s_1400095e0_35

#define FD_SLOTS_class_146187a88 \
    fn_t vf0_deleting_dtor;
struct class_146187a88_vtbl { FD_SLOTS_class_146187a88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146187a88_vtbl) == 8, "");
#define FD_SLOTS_class_14654cf30 \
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
    fn_t vf12_deleting_dtor;
struct class_14654cf30_vtbl { FD_SLOTS_class_14654cf30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654cf30_vtbl) == 104, "");
#define FD_SLOTS_class_14654d2c0 \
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
    fn_t vf16;
struct class_14654d2c0_vtbl { FD_SLOTS_class_14654d2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d2c0_vtbl) == 136, "");
#define FD_FIELDS_class_146187a88 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146187a88 { union { struct class_146187a88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146187a88 
#ifdef __cplusplus
struct class_146187a88 * ctor(); struct class_146187a88 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146187a88) == 24, "");
#define FD_FIELDS_class_14654cf30 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[23]; \
    uint64_t f0x30_64; \
    union { uint64_t f0x38_64; struct class_14654cf30 *f0x38_p; }; \
    uint8_t _pad_0x40[24]; \
    uint64_t f0x58_64;  \
    union { uint64_t f0x60_64; struct class_14654d830 *f0x60_p; }; \
    union { uint64_t f0x68_64; struct class_14654d870 *f0x68_p; }; \
    union { uint64_t f0x70_64; struct class_14654d920 *f0x70_p; }; \
    union { uint64_t f0x78_64; struct class_14654d200 *f0x78_p; }; \
    union { uint64_t f0x80_64; struct class_14654d2c0 *f0x80_p; }; \
    union { uint64_t f0x88_64; struct class_14654d960 *f0x88_p; }; \
    union { uint64_t f0x90_64; struct class_14654d350 *f0x90_p; };
struct class_14654cf30 { union { struct class_14654cf30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654cf30 
#ifdef __cplusplus
int8_t vf0(uint64_t a2); struct class_14654cf30 * ctor(); struct class_14654cf30 * deleting_dtor(uint32_t a2); struct class_14654cf30 * sub_145800470(void *a2); void dtor(); void sub_141d400d0(); void sub_143dade90(); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654cf30) == 152, "");
#define FD_FIELDS_class_14654d2c0 \
    uint8_t _pad_0x8[736];
struct class_14654d2c0 { union { struct class_14654d2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d2c0 
#ifdef __cplusplus
int32_t vf10(uint32_t a2); int32_t vf11(uint32_t a2); int32_t vf12(uint32_t a2); int32_t vf14(uint32_t a2); int32_t vf15(uint32_t a2, uint32_t a3); int32_t vf5(uint64_t a2, uint32_t a3, uint8_t a4); int32_t vf7(uint32_t a2, uint32_t a3); int32_t vf8(uint32_t a2, uint32_t a3); int32_t vf9(uint32_t a2); int8_t vf1(); struct class_14654d2c0 * ctor(); struct class_14654d2c0 * deleting_dtor(uint32_t a2); uint64_t vf13(uint32_t a2); uint64_t vf16(uint32_t a2); uint64_t vf3(); uint64_t vf4(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654d2c0) == 744, "");
struct s_1403db590_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[63];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[28];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403db590_0) == 149, "");
#define s_1403db540_0 class_146187a88
#define s_1403db7d0_0 class_14654d200

struct class_14654cf30;
struct class_14654d200;
struct class_14654d2c0;
struct s_14002dec0_36;
struct s_140065f80_16;
#define s_1403db540_0 class_146187a88
struct class_146187a88;
struct s_1403db590_0;

extern uint8_t g_146c32020[];

uint64_t sub_1403db4d0(struct s_1403db4d0_0 *a1);
uint64_t sub_1403db4e0(struct s_1403db4e0_0 *a1);
void sub_1403db540(struct s_1403db540_0 *a1);
uint64_t sub_1403db590(struct s_1403db590_0 *a1);

#ifdef __cplusplus
}
#endif
