#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456f2c80_0 s_1400016d0_33
#define s_1456f2ff0_0 s_1400016d0_33
#define s_1456f3080_0 s_1400016d0_33
#define s_1456f2c80_34 s_1419167e0_51
#define s_1456f2c80_35 s_1401e84d0_32
#define s_1456f2ff0_32 s_142007220_32
#define s_1456f2ff0_33 s_1409073a0_33

struct s_1456f2c80_32 {
    uint8_t _pad_0x0[567];
    uint8_t f0x237_8;
    uint8_t _pad_0x238[880];
    union { uint32_t f0x5a8_32; float f0x5a8_f32; };
    union { uint32_t f0x5ac_32; float f0x5ac_f32; };
    uint8_t _pad_0x5b0[60];
    union { uint32_t f0x5ec_32; float f0x5ec_f32; };
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    uint8_t _pad_0x5f4[12];
    uint8_t f0x600_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f2c80_32) == 1537, "");
struct s_1456f2c80_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f2c80_33) == 1096, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1456f2c80(struct s_1456f2c80_0 *a1, uint8_t a2);
void sub_1456f2ff0(struct s_1456f2ff0_0 *a1, uint8_t a2);
int32_t sub_1456f3080(struct s_1456f3080_0 *a1);

#ifdef __cplusplus
}
#endif
