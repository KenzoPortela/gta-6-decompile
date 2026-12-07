#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14230f4d0_32 s_140674320_0
#define s_14230f280_1 s_140231120_60
#define s_14230f4d0_3 s_14230f280_1
#define s_14230f280_32 s_1400095e0_32
#define s_14230f2f0_0 s_140066da0_32
#define s_14230f2f0_1 s_140066da0_32
#define s_14230f320_1 s_140007210_32
#define s_14230f320_32 s_141778fb0_33
#define s_140b1fa40_1 s_140007210_32

struct s_14230f280_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230f280_0) == 48, "");
struct s_14230f4d0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[104];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[555];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230f4d0_0) == 716, "");
#define s_14230f320_0 class_1461abc90

struct class_1461abc90;
struct s_140007210_32;
struct s_14230f280_0;
struct s_140231120_60;
struct s_140066da0_32;
struct s_140066da0_32;
struct s_140007210_32;
struct s_14230f4d0_0;
struct s_140231120_60;

int8_t sub_14230f280(struct s_14230f280_0 *a1, struct s_14230f280_1 *a2);
void sub_14230f2f0(struct s_14230f2f0_0 *a1, struct s_14230f2f0_1 *a2);
void sub_14230f320(struct class_1461abc90 *a1, struct s_14230f320_1 *a2, void *a3);
int32_t sub_14230f4d0(struct s_14230f4d0_0 *a1, struct s_140b1fa40_1 *a2, void *a3, struct s_14230f4d0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
