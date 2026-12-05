#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f15d0_0 s_140bdbaf0_0
#define s_1410f15d0_32 s_140bdbaf0_32
#define s_1410f15d0_34 s_140bdbaf0_34
#define s_1410f15d0_33 s_140bdbaf0_35
#define s_1410f16d0_0 s_140bdbee0_0
#define s_1410f1740_33 s_140bdbfb0_0
#define s_1410f1ca0_1 s_140bdbfb0_0
#define s_1410f1740_2 s_140bdbfb0_2
#define s_1410f1ce0_2 s_140bdbfb0_2
#define s_1410f1740_32 s_140d3f0a0_34
#define s_1410f1740_36 s_140d3f0a0_35
#define s_1410f1740_35 s_140d3f0a0_36
#define s_1410f16d0_16 s_141072fb0_16
#define s_1410f16d0_32 s_141072fb0_16
#define s_1410f1740_37 s_140007210_32
#define s_1410f1ce0_34 s_14000e2a0_37
#define s_140bdbee0_0 s_1400032a0_0

struct s_1410f1740_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f1740_1) == 16, "");
struct s_1410f1740_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f1740_34) == 28, "");
struct s_1410f1ce0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[136];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[16];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f1ce0_32) == 264, "");
struct s_1410f1ce0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f1ce0_33) == 128, "");

struct s_140bdbfb0_2;
struct s_140bdbaf0_0;
struct s_1400032a0_0;
struct s_141072fb0_16;
struct s_1410f1740_1;
struct s_140bdbfb0_2;
struct s_140bdbfb0_0;
struct s_140bdbfb0_2;

extern const uint8_t g_14663fc50[];
extern const uint8_t g_14663fe14[];

void sub_1410f15d0(struct s_1410f15d0_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_1410f16c0(uint32_t a1);
struct s_1410f16d0_16 *sub_1410f16d0(struct s_1410f16d0_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, uint32_t a4, uint64_t a5);
void sub_1410f1740(void *a1, struct s_1410f1740_1 *a2, struct s_1410f1740_2 *a3, uint64_t a4);
void sub_1410f1ca0(uint64_t a1, struct s_1410f1ca0_1 *a2, uint64_t a3, uint64_t a4);
void sub_1410f1ce0(void *a1, void *a2, struct s_1410f1ce0_2 *a3);

#ifdef __cplusplus
}
#endif
