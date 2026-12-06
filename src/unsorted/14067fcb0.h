#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14067fcb0_1 s_1400016d0_33
#define s_1406807a0_0 s_1400016d0_33
#define s_140681030_1 s_1400016d0_33
#define s_1406805b0_1 s_14033a450_0
#define s_140681030_0 s_14067fcb0_0
#define s_14067fcb0_32 s_1405aa050_34
#define s_14067fcb0_33 s_140050480_35
#define s_140680120_34 s_140001550_33
#define s_140680120_35 s_140001440_34
#define s_140680300_1 s_140007b80_0
#define s_140680300_2 s_140007b80_0
#define s_140680300_32 s_140026960_0
#define s_1406804d0_0 s_140004220_32
#define s_1406805b0_0 s_14003aff0_32
#define s_1406807a0_32 s_14005d3e0_0
#define s_1406807a0_33 s_1401a1ca0_37
#define s_140680fc0_1 s_1406807a0_33
#define s_1406807a0_39 s_1400d0d50_35
#define s_1406807a0_40 s_140001440_32
#define s_140680fc0_32 s_140680fc0_16
#define s_140681030_32 s_140050480_35
#define s_140681030_33 s_1405aa050_34

struct s_14067fcb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[12];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
            uint16_t f0x2c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067fcb0_0) == 46, "");
struct s_140680120_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[11];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140680120_32) == 40, "");
struct s_140680120_33 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[36];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[12];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140680120_33) == 253, "");
struct s_1406804d0_1 {
    uint8_t _pad_0x0[608];
    union { uint32_t f0x260_32; float f0x260_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406804d0_1) == 612, "");
struct s_1406807a0_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[280];
    union { uint32_t f0xa48_32; float f0xa48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406807a0_34) == 2636, "");
struct s_1406807a0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[99];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406807a0_35) == 116, "");
struct s_1406807a0_38 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406807a0_38) == 2352, "");
struct s_140680fc0_16 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[60];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140680fc0_16) == 96, "");
#define s_1406807a0_36 class_1463e5de0
#define s_1406807a0_37 class_146699e40

struct class_146530210;
struct s_14067fcb0_0;
struct s_1400016d0_33;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140004220_32;
struct s_1406804d0_1;
struct s_14003aff0_32;
struct s_14033a450_0;
struct s_1400016d0_33;
struct s_1401a1ca0_37;
struct s_14067fcb0_0;
struct s_1400016d0_33;

void sub_14067fcb0(struct s_14067fcb0_0 *a1, struct s_14067fcb0_1 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
int8_t sub_140680080(uint32_t a1);
void sub_1406800d0(uint16_t a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint64_t a6);
void *sub_140680120(uint32_t a1);
void sub_140680230(uint16_t a1, void *a2, void *a3, float a4, uint8_t a5, uint64_t a6);
void sub_140680300(uint16_t a1, struct s_140680300_1 *a2, struct s_140680300_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6);
int8_t sub_1406804d0(struct s_1406804d0_0 *a1, struct s_1406804d0_1 *a2);
float sub_1406805b0(struct s_1406805b0_0 *a1, struct s_1406805b0_1 *a2);
void sub_1406807a0(struct s_1406807a0_0 *a1, void *a2, uint8_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12);
void sub_140680fc0(uint32_t a1, struct s_140680fc0_1 *a2, float a3);
void sub_140681030(struct s_140681030_0 *a1, struct s_140681030_1 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
