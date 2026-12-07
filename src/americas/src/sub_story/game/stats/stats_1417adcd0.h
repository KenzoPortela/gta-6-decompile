#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417adcd0_1 s_1400016d0_33
#define s_1417adf70_2 s_140005a50_0
#define s_1417adf70_3 s_140005a50_0

struct s_1417adcd0_3 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[14];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417adcd0_3) == 36, "");
struct s_1417adcd0_32 {
    uint8_t _pad_0x0[2216];
    union { uint32_t f0x8a8_32; float f0x8a8_f32; };
    uint8_t _pad_0x8ac[412];
    union { uint32_t f0xa48_32; float f0xa48_f32; };
    union { uint32_t f0xa4c_32; float f0xa4c_f32; };
    uint8_t _pad_0xa50[1013];
    uint8_t f0xe45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417adcd0_32) == 3654, "");

struct s_1400016d0_33;
struct s_1417adcd0_3;
struct s_140005a50_0;
struct s_140005a50_0;

int8_t sub_1417adcd0(void *a1, struct s_1417adcd0_1 *a2, void *a3, struct s_1417adcd0_3 *a4);
void sub_1417adf70(void *a1, void *a2, struct s_1417adf70_2 *a3, struct s_1417adf70_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
