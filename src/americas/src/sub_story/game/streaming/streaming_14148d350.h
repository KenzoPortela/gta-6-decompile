#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#define s_14148d350_33 s_1400016d0_33
#define s_14148d780_33 s_14148d350_34
#define s_14148d8a0_32 s_14148d350_34
#define s_14148d350_36 s_14000b5b0_33
#define s_14148d350_37 s_14000b5b0_33
#define s_14148d350_38 s_14000b5b0_33
#define s_14148d780_32 s_14000b5b0_33
#define s_14148d8a0_33 s_140007de0_32
#define s_14023f610_1 s_140069d60_32

#define FD_SLOTS_class_14668da30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14668da30_vtbl { FD_SLOTS_class_14668da30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668da30_vtbl) == 32, "");
#define FD_SLOTS_class_1466ff1b0 FD_SLOTS_class_1466ff2f0 \
    fn_t vf18;
struct class_1466ff1b0_vtbl { FD_SLOTS_class_1466ff1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff1b0_vtbl) == 152, "");
#define FD_SLOTS_class_14670d500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14670d500_vtbl { FD_SLOTS_class_14670d500 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670d500_vtbl) == 32, "");
#define FD_FIELDS_class_14668da30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[4]; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64; \
            uint64_t f0x80_64;  \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint8_t f0xac_8; \
            uint8_t _pad_0xad[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[48]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[92]; \
            uint16_t f0xac_16; \
        }; \
    };
struct class_14668da30 { union { struct class_14668da30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668da30 
#ifdef __cplusplus
struct class_14668da30 * ctor(); struct class_14668da30 * deleting_dtor(uint32_t a2); struct class_1466ff1b0 * vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668da30) == 176, "");
#define FD_FIELDS_class_1466ff1b0 FD_FIELDS_class_1466ff2f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x28[8]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[72]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint8_t _pad_0x88[24]; \
            uint64_t f0xa0_64;  \
            uint8_t _pad_0xa8[8]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint64_t f0xb8_64;  \
            uint8_t f0xc0_8; \
            uint8_t f0xc1_8; \
            uint8_t f0xc2_8; \
            uint8_t f0xc3_8; \
            uint8_t f0xc4_8; \
            uint8_t f0xc5_8; \
            uint8_t _pad_0xc6[2]; \
            union { uint64_t f0xc8_64; struct class_1463cf220 *f0xc8_p; }; \
            uint8_t _pad_0xd0[16]; \
            union { uint64_t f0xe0_64; struct class_1463fc300 *f0xe0_p; }; \
            uint8_t _pad_0xe8[2]; \
            uint8_t f0xea_8; \
            uint8_t _pad_0xeb[21]; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[12]; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint64_t f0x118_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[8]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[72]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[54]; \
            uint64_t f0xbe_64; \
            uint8_t _pad1_0xc6[74]; \
            uint64_t f0x110_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x28[155]; \
            uint16_t f0xc3_16; \
        }; \
    };
struct class_1466ff1b0 { union { struct class_1466ff1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ff1b0 
#ifdef __cplusplus
int32_t vf2(struct class_1463cd830 *a2, struct class_146707380 *a3); int8_t vf16(); struct class_1466ff1b0 * deleting_dtor(uint32_t a2); uint64_t vf3(struct class_1463cd830 *a2, void *a3); void dtor(); void vf10(struct s_1416e24d0_1 *a2, struct class_146707560 *a3); void vf11(struct s_141a0e180_1 *a2, struct class_146707560 *a3); void vf14(uint64_t a2, void *a3, uint64_t a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ff1b0) == 288, "");
#define FD_FIELDS_class_14670d500 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14670d500 { union { struct class_14670d500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670d500 
#ifdef __cplusplus
struct class_14670d500 * ctor(); struct class_14670d500 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670d500) == 24, "");
struct s_14148d350_32 {
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[163];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d350_32) == 276, "");
struct s_14148d350_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[12];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[11];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            union { uint64_t f0x28_64; double f0x28_f64; };
            uint8_t _pad_0x30[16];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[12];
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[8];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[16];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[92];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint64_t f0x110_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d350_34) == 280, "");
struct s_14148d350_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    union { uint64_t f0x28_64; double f0x28_f64; };
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d350_35) == 52, "");
#define s_14148d780_0 class_1466ff1b0
#define s_14148d8a0_0 class_1466ff1b0
#define s_14148d350_2 class_146707380
#define s_14148d8a0_1 class_146707380

struct class_1463cf220;
struct class_1466ff1b0;
struct s_140069d60_32;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
#define s_14148d350_2 class_146707380
struct class_146707380;
#define s_14148d8a0_1 class_146707380
struct class_146707380;

int32_t sub_14148d6d0(uint32_t a1);
int32_t sub_14148d6e0(struct s_14023f610_1 *a1);
int8_t sub_14148d750(uint32_t a1);
int8_t sub_14148d760(uint32_t a1);
int8_t sub_14148d780(struct class_1466ff1b0 *a1);
void sub_14148d8a0(struct class_1466ff1b0 *a1, struct s_14148d8a0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
