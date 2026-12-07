#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409eb450_32 s_1401a14c0_0
#define s_1409eb450_35 s_140321750_0
#define s_1409eb520_32 s_140321750_0
#define s_1409eb450_33 s_140004ce0_1
#define s_1409eb450_34 s_1405c7010_34
#define s_1409eb590_32 s_14004a9e0_33
#define s_1409eb590_33 s_1403e6e60_35
#define s_1409eb630_32 s_1403e6e60_35
#define s_1409eb630_33 s_140001440_34
#define s_1409eb730_32 s_1400044d0_16

struct s_1409eb730_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb730_0) == 40, "");
#define s_1409eb450_0 class_14651a0e0
#define s_1409eb630_0 class_14651a0e0

struct class_14651a0e0;
#define s_1409eb450_0 class_14651a0e0
struct class_14651a0e0;
#define s_1409eb630_0 class_14651a0e0
struct class_14651a0e0;
struct s_1409eb730_0;

int32_t sub_1409eb450(struct s_1409eb450_0 *a1);
int32_t sub_1409eb520(struct class_14651a0e0 *a1);
void *sub_1409eb590(struct s_1409eb630_0 *a1);
void *sub_1409eb630(struct s_1409eb630_0 *a1);
uint64_t sub_1409eb730(struct s_1409eb730_0 *a1);

#ifdef __cplusplus
}
#endif
