#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac4f50_0 s_1400016d0_33
#define s_141ac4f50_1 s_1400016d0_33
#define s_141ac4f50_34 s_140461da0_0
#define s_141ac5150_32 s_1416fe050_0
#define s_141ac4f50_33 s_140068c00_35

struct s_141ac4f50_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1312];
    uint8_t f0x55c_8;
    uint8_t _pad_0x55d[14];
    uint8_t f0x56b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac4f50_35) == 1388, "");
#define s_141ac4f50_32 class_1465a8e60

struct class_14650f240;
struct s_1400016d0_33;
struct s_1400016d0_33;

struct class_14650f240 *sub_141ac4f50(struct s_141ac4f50_0 *a1, struct s_141ac4f50_1 *a2, uint32_t a3, uint64_t a4);
void sub_141ac5150(uint32_t a1);

#ifdef __cplusplus
}
#endif
