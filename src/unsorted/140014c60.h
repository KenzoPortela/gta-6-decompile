#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140014c60_32 s_140014650_34
#define s_140015520_0 s_140014c60_33
#define s_140015430_0 s_140015390_0
#define s_140015430_33 s_140001830_35
#define s_1400155c0_0 s_1400056a0_0
#define s_1431b86f0_0 s_140088f00_0

struct s_140014c60_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014c60_0) == 13, "");
struct s_140014c60_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[216];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014c60_33) == 333, "");
struct s_140014c60_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014c60_34) == 32, "");
struct s_140014c60_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014c60_35) == 28, "");
struct s_1400152e0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400152e0_1) == 88, "");
struct s_1400152e0_32 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400152e0_32) == 192, "");
struct s_140015330_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140015330_1) == 88, "");
struct s_140015330_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140015330_32) == 184, "");
struct s_140015390_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140015390_0) == 36, "");
struct s_140015430_32 {
    uint8_t _pad_0x0[42];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140015430_32) == 44, "");
struct s_1400155c0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400155c0_1) == 17, "");

struct s_140014c60_0;
struct s_1400152e0_1;
struct s_140015330_1;
struct s_140015390_0;
struct s_140015390_0;
struct s_140014c60_33;
struct s_1400056a0_0;
struct s_1400155c0_1;
struct s_140088f00_0;

extern const uint8_t g_1465a2880[];

void sub_140014c60(struct s_140014c60_0 *a1, uint64_t a2, float a3, uint64_t a4);
void sub_1400152e0(struct s_140015390_0 *a1, struct s_1400152e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140015330(struct s_140015390_0 *a1, struct s_140015330_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_140015380(struct s_140015390_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_140015390(struct s_140015390_0 *a1, uint64_t a2, uint64_t a3, void *a4);
int8_t sub_140015430(struct s_140015430_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void *sub_1400154f0(struct s_1431b86f0_0 *a1);
void sub_140015520(struct s_140015520_0 *a1);
void sub_1400155c0(struct s_1400155c0_0 *a1, struct s_1400155c0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
