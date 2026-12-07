#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446be4f0_34 s_1400016d0_33
#define s_1446be730_32 s_1400016d0_33
#define s_1446be080_1 s_14384cf40_0
#define s_1446be080_32 s_140001440_34
#define s_1446be080_33 s_140001440_34
#define s_1446be080_34 s_140007210_32
#define s_1446be080_35 s_140001440_34
#define s_1446be080_36 s_140001440_34
#define s_1446be080_37 s_1400019e0_34
#define s_1446be080_38 s_140002320_36
#define s_1446be3a0_32 s_140001440_32
#define s_1446be3a0_35 s_140004850_16
#define s_1446be450_32 s_140001440_32
#define s_1446be4f0_32 s_140001440_34
#define s_1446be4f0_33 s_1400019e0_34
#define s_1446be4f0_35 s_140001440_34
#define s_1446be4f0_36 s_140001440_34
#define s_1446be4f0_37 s_140002320_36
#define s_1446be730_34 s_140001440_34
#define s_1446be730_35 s_14000b5b0_33
#define s_1446be880_32 s_140001440_34
#define s_1446be880_33 s_140002320_36
#define s_1446be880_34 s_140001440_34
#define s_14384cf40_0 s_140001440_32

struct s_1446be3a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446be3a0_0) == 16, "");
struct s_1446be3a0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[186];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446be3a0_33) == 251, "");
struct s_1446be730_33 {
    uint8_t _pad_0x0[1356];
    uint32_t f0x54c_32;
    uint8_t _pad_0x550[1];
    uint8_t f0x551_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446be730_33) == 1362, "");
#define s_1446be3a0_34 class_14653e240
#define s_1446be080_0 class_14666a240
#define s_1446be4f0_0 class_14666a240
#define s_1446be730_0 class_14666a240
#define s_1446be880_0 class_14666a240

struct class_14666aed0;
struct s_140001440_32;
struct s_1446be3a0_0;

void sub_1446be080(struct class_14666aed0 *a1, struct s_1446be080_1 *a2);
uint64_t sub_1446be3a0(struct s_1446be3a0_0 *a1);
void *sub_1446be450(void *a1);
void sub_1446be4f0(struct class_14666aed0 *a1);
void sub_1446be730(struct class_14666aed0 *a1, uint8_t a2, uint32_t a3);
void sub_1446be880(struct class_14666aed0 *a1);

#ifdef __cplusplus
}
#endif
