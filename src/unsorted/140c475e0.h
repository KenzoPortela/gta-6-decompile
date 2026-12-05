#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c475e0_32 s_1400016d0_33
#define s_140c475e0_34 s_1400016d0_33
#define s_140c47c80_0 s_1403fb050_0
#define s_140c475e0_0 s_1401b6170_1
#define s_140c47dc0_0 s_140c475e0_0
#define s_140c475e0_1 s_14026c2d0_33
#define s_140c475e0_33 s_140001440_34
#define s_140c475e0_35 s_14014da20_64
#define s_140c475e0_37 s_140096250_33
#define s_140c475e0_38 s_1400065c0_32
#define s_140c475e0_39 s_140001440_34
#define s_140c47b90_33 s_14048b700_56
#define s_140c47cc0_32 s_140002320_36

#define FD_SLOTS_class_14641a720 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14641a720_vtbl { FD_SLOTS_class_14641a720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a720_vtbl) == 64, "");
#define FD_FIELDS_class_14641a720 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[38408]; \
    uint32_t f0x9620_32; \
    uint32_t f0x9624_32;
struct class_14641a720 { union { struct class_14641a720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a720 
#ifdef __cplusplus
int32_t vf5(); int32_t vf6(); int32_t vf7(); struct class_14641a720 * ctor(uint64_t a2); uint64_t vf2(uint32_t a2); uint64_t vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a720) == 38440, "");
struct s_140c47b90_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47b90_32) == 4304, "");
struct s_140c47d70_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint64_t f0x14_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47d70_0) == 28, "");
struct s_140c47e40_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47e40_1) == 148, "");
struct s_140c47fe0_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[108];
    uint32_t f0x100_32;
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47fe0_1) == 261, "");
struct s_140c481a0_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[13];
    uint64_t f0x5d_64;
    uint8_t _pad_0x65[27];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[108];
    uint32_t f0x100_32;
    uint8_t f0x104_8;
    uint8_t _pad_0x105[3];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[32];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[96];
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[14];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[16];
    uint32_t f0x1c8_32;
    uint16_t f0x1cc_16;
    uint16_t f0x1ce_16;
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c481a0_0) == 468, "");
struct s_140c481a0_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[13];
    uint64_t f0x5d_64;
    uint8_t _pad_0x65[27];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[108];
    uint32_t f0x100_32;
    uint8_t f0x104_8;
    uint8_t _pad_0x105[3];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[32];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[104];
    uint16_t f0x1a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c481a0_1) == 418, "");
#define s_140c475e0_36 class_1463e5de0

struct class_146419a80;
struct class_14641a720;
struct s_1401b6170_1;
struct s_14026c2d0_33;
struct s_1403fb050_0;
struct s_140c47d70_0;
struct s_1401b6170_1;
struct s_140c47e40_1;
struct s_140c47fe0_1;
struct s_140c481a0_0;

extern const uint8_t g_146419a80[];

int32_t sub_140c475e0(struct s_140c475e0_0 *a1, struct s_140c475e0_1 *a2, void *a3);
uint64_t sub_140c47b90(uint32_t a1);
void sub_140c47c70(struct s_140c47c80_0 *a1);
int8_t sub_140c47c80(struct s_140c47c80_0 *a1);
void sub_140c47cc0(uint32_t a1, uint32_t a2);
void sub_140c47d70(struct s_140c47d70_0 *a1);
int32_t sub_140c47dc0(struct s_140c47dc0_0 *a1, uint128_t a2, uint64_t a3);
struct s_140c481a0_0 *sub_140c481a0(struct s_140c481a0_0 *a1, struct class_146419a80 *a2);

#ifdef __cplusplus
}
#endif
