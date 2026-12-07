#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145046920_0 s_1400016d0_33
#define s_145046e60_33 s_1401925c0_1
#define s_145046be0_0 s_1404a5170_0
#define s_145046e60_35 s_14061c510_35
#define s_145047410_2 s_14061c510_35
#define s_145046920_32 s_14015f490_32
#define s_145046e60_32 s_140001550_32
#define s_145046e60_34 s_1405858b0_33
#define s_145046e60_36 s_140003a10_33
#define s_145046e60_37 s_140005d90_32
#define s_145046e60_39 s_140003a10_33
#define s_145046e60_40 s_140005d90_32
#define s_145046e60_41 s_145046e60_38
#define s_145046e60_42 s_140005d90_32
#define s_145046e60_43 s_140006c10_32
#define s_145046e60_44 s_140014250_35
#define s_145046e60_45 s_14005bce0_43
#define s_145046e60_46 s_140001440_32
#define s_145046e60_47 s_140014250_32
#define s_145046e60_48 s_14007f130_32
#define s_145047410_32 s_140001550_33
#define s_1450476b0_0 s_140005d90_32
#define s_1450476b0_32 s_1401774e0_33

struct s_145046be0_32 {
    uint8_t _pad_0x0[126];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[97];
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145046be0_32) == 226, "");
struct s_145046e60_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[56];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145046e60_38) == 89, "");
#define s_145046b40_32 class_1465f9120

struct class_1465f9120;
struct class_1465f9850;
struct class_1465f9ee0;
struct s_1401925c0_0;
struct s_1400016d0_33;
struct s_1404a5170_0;
struct s_14061c510_35;
struct s_140005d90_32;

uint64_t sub_145046910(struct s_145046920_0 *a1);
uint64_t sub_145046920(struct s_145046920_0 *a1);
int32_t sub_1450469c0(uint32_t a1, void *a2, int32_t a3);
int32_t class_1465f9120__vf3(struct class_1465f9120 *self, uint64_t a2, uint128_t a3);
uint64_t class_1465f9120__vf20(struct class_1465f9120 *self, uint32_t a2, void *a3);
void *sub_145046be0(struct s_145046be0_0 *a1);
void *class_1465f9850__vf25(struct class_1465f9850 *self, uint32_t a2, void *a3);
uint64_t class_1465f9120__vf25(struct class_1465f9120 *self, uint32_t a2, void *a3);
void *class_1465f9ee0__vf25(struct class_1465f9ee0 *self, uint32_t a2, void *a3);
void sub_145046e60(struct s_1401925c0_0 *a1, uint64_t a2);
void *sub_145047410(uint32_t a1, void *a2, struct s_145047410_2 *a3, uint32_t a4, uint32_t a5);
void sub_1450476b0(struct s_1450476b0_0 *a1);

#ifdef __cplusplus
}
#endif
