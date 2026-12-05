#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032f3a0_1 s_1400016d0_33
#define s_14032f3a0_2 s_14018a690_0
#define s_14032f780_1 s_14018a690_0
#define s_14032f850_0 s_14018a690_0
#define s_14032f3a0_3 s_1402f4940_33
#define s_14032f800_1 s_1402f4940_33
#define s_14032f850_1 s_1402f4940_33
#define s_14032f3a0_0 s_1402f5410_3
#define s_14032f780_0 s_1402f5410_3
#define s_14032f740_1 s_14032f3a0_32
#define s_14032f3a0_35 s_14000b0e0_35
#define s_14032f3a0_36 s_14000b0e0_35

struct s_14032f3a0_32 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032f3a0_32) == 33, "");
struct s_14032f3a0_33 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[41];
    uint8_t f0xa9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032f3a0_33) == 170, "");
struct s_14032f740_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032f740_0) == 31, "");
struct s_14032f800_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032f800_0) == 39, "");
#define s_14032f3a0_34 class_1463e5de0

struct s_1402f5410_3;
struct s_1400016d0_33;
struct s_14018a690_0;
struct s_1402f4940_33;
struct s_14032f740_0;
struct s_14032f3a0_32;
struct s_1402f5410_3;
struct s_14018a690_0;
struct s_14032f800_0;
struct s_1402f4940_33;
struct s_14018a690_0;
struct s_1402f4940_33;

extern uint8_t g_14a1e85ac[];

int8_t sub_14032f3a0(struct s_14032f3a0_0 *a1, struct s_14032f3a0_1 *a2, struct s_14032f3a0_2 *a3, struct s_14032f3a0_3 *a4, uint64_t a5);
int16_t sub_14032f740(struct s_14032f740_0 *a1, struct s_14032f740_1 *a2);
int8_t sub_14032f780(struct s_14032f780_0 *a1, struct s_14032f780_1 *a2);
int32_t sub_14032f7c0(uint32_t a1, void *a2, uint32_t a3, uint8_t a4);
void sub_14032f800(struct s_14032f800_0 *a1, struct s_14032f800_1 *a2);
int32_t sub_14032f850(struct s_14032f850_0 *a1, struct s_14032f850_1 *a2);
int8_t sub_14032f8c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
