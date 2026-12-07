#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145037f70_0 s_1400016d0_33
#define s_145037f70_38 s_1400d1530_41
#define s_145037ec0_32 s_1400c0460_35
#define s_145037f70_32 s_1401bd830_32
#define s_145037f70_35 s_140014c20_0
#define s_145037f70_36 s_1410307e0_39
#define s_145038200_32 s_140014c20_0
#define s_145038240_0 s_140057970_32

struct s_145037f70_37 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145037f70_37) == 20, "");
#define s_145037f70_34 class_1463e5de0
#define s_145037f70_33 class_14653e240

struct s_1400016d0_33;
struct s_140057970_32;

void sub_145037ec0(uint64_t a1);
uint64_t sub_145037f20(uint32_t a1);
void sub_145037f70(struct s_145037f70_0 *a1, uint64_t a2);
uint64_t sub_1450381f0(uint32_t a1);
uint64_t sub_145038200(struct s_145038240_0 *a1, uint16_t a2, int32_t a3);
uint64_t sub_145038230(uint32_t a1);
void *sub_145038240(struct s_145038240_0 *a1, uint16_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
