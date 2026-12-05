#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f0560_0 s_1407efee0_0
#define s_1407efee0_32 s_14016a970_34
#define s_1407f0320_32 s_14005c700_42
#define s_1407f0320_33 s_14001a900_38
#define s_1407f0420_1 s_14005d3e0_0
#define s_1407f0420_32 s_1406e18e0_32
#define s_1456da270_2 s_140014c20_0

struct s_1407efee0_0 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[768];
    uint32_t f0x404_32;
    uint8_t _pad_0x408[56];
    union { uint32_t f0x440_32; float f0x440_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407efee0_0) == 1092, "");
struct s_1407efee0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407efee0_1) == 72, "");
struct s_1407f0320_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[448];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0320_0) == 512, "");
struct s_1407f0320_2 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0320_2) == 6, "");
struct s_1407f0420_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[319];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[12];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0420_0) == 368, "");
struct s_1407f0560_2 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[126];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f0560_2) == 132, "");

struct s_1407efee0_0;
struct s_1407efee0_1;
struct s_1407f0320_0;
struct s_1407f0320_2;
struct s_1407f0420_0;
struct s_14005d3e0_0;
struct s_1407efee0_0;
struct s_1407f0560_2;
struct s_140014c20_0;
struct s_1456da270_3;

struct s_1407efee0_0 *sub_1407efee0(struct s_1407efee0_0 *a1, struct s_1407efee0_1 *a2, struct s_1456da270_2 *a3, struct s_1456da270_3 *a4);
void sub_1407f02b0(void *a1, struct s_1407f0420_1 *a2, uint64_t a3);
void sub_1407f02c0(uint32_t a1, void *a2, void *a3);
void sub_1407f0320(struct s_1407f0320_0 *a1, uint64_t a2, struct s_1407f0320_2 *a3);
void sub_1407f0420(struct s_1407f0420_0 *a1, struct s_1407f0420_1 *a2, uint32_t a3);
uint64_t sub_1407f0560(struct s_1407f0560_0 *a1, uint16_t a2, struct s_1407f0560_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
