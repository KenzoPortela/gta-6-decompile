#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410e9820_32 s_1400016d0_33
#define s_1410e9970_32 s_1400016d0_33
#define s_1410e9a60_0 s_1400016d0_33
#define s_1410e9ab0_32 s_1400016d0_33
#define s_1410e9940_0 s_14026bba0_0
#define s_1410e9970_33 s_14026bba0_0
#define s_1410e9820_0 s_14067ec80_0
#define s_1410e98f0_0 s_14067ec80_0
#define s_1410e9970_0 s_14067ec80_0
#define s_1410e9ab0_0 s_14067ec80_0
#define s_1410e9820_33 s_140675b60_34
#define s_1410e9a60_32 s_14101ceb0_36

struct s_1410e9970_34 {
    uint8_t _pad_0x0[24824];
    uint64_t f0x60f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e9970_34) == 24832, "");
struct s_1410e9a30_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[400];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e9a30_0) == 456, "");
struct s_1410e9ab0_33 {
    uint8_t _pad_0x0[11160];
    uint32_t f0x2b98_32;
    uint8_t _pad_0x2b9c[12];
    uint32_t f0x2ba8_32;
    uint8_t _pad_0x2bac[12];
    uint32_t f0x2bb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e9ab0_33) == 11196, "");

struct class_1463c5260;
struct s_14026bba0_0;
struct s_1410e9a30_0;
struct s_1400016d0_33;

void sub_1410e9820(struct class_1463c5260 *a1);
int32_t sub_1410e98f0(struct class_1463c5260 *a1);
uint64_t sub_1410e9940(struct s_1410e9940_0 *a1);
void sub_1410e9970(struct class_1463c5260 *a1);
float sub_1410e9a30(struct s_1410e9a30_0 *a1);
void sub_1410e9a60(struct s_1410e9a60_0 *a1);
float sub_1410e9ab0(struct class_1463c5260 *a1);

#ifdef __cplusplus
}
#endif
