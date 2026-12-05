#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d7b100_0 s_140007210_32
#define s_140d7b590_0 s_140d7b120_0
#define s_140d7b920_0 s_140d7b120_0
#define s_140d7b940_0 s_140d7b120_0
#define s_140d7b950_0 s_140d7b120_0
#define s_140d7b120_1 s_140001440_32
#define s_140d7b590_1 s_140d7b120_1
#define s_140d7b6f0_1 s_140d7b120_1
#define s_140d7b120_32 s_140001440_34
#define s_140d7b120_33 s_140002320_36
#define s_140d7b120_34 s_140001440_34
#define s_140d7b6f0_0 s_140d7b590_32
#define s_140d7b6f0_32 s_1400027a0_34
#define s_140d7b6f0_33 s_140082570_33
#define s_1450bc1b0_1 s_1400016d0_33

struct s_140d7b120_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b120_0) == 33, "");
struct s_140d7b590_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b590_32) == 160, "");
struct s_140d7b640_32 {
    uint8_t _pad_0x0[3844];
    uint32_t f0xf04_32;
    union { uint32_t f0xf08_32; float f0xf08_f32; };
    uint8_t _pad_0xf0c[40];
    uint32_t f0xf34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b640_32) == 3896, "");
struct s_140d7b6f0_34 {
    uint8_t _pad_0x0[924];
    uint32_t f0x39c_32;
    uint64_t f0x3a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b6f0_34) == 936, "");

struct s_140007210_32;
struct s_140d7b120_0;
struct s_140001440_32;
struct s_140d7b120_0;
struct s_140001440_32;
struct s_140d7b590_32;
struct s_140001440_32;
struct s_140d7b120_0;
struct s_140d7b120_0;
struct s_140d7b120_0;
struct s_1400016d0_33;

void sub_140d7b100(struct s_140d7b100_0 *a1);
uint64_t sub_140d7b120(struct s_140d7b120_0 *a1, struct s_140d7b120_1 *a2);
void sub_140d7b590(struct s_140d7b590_0 *a1, struct s_140d7b590_1 *a2);
int8_t sub_140d7b640(uint32_t a1);
int32_t sub_140d7b6f0(struct s_140d7b6f0_0 *a1, struct s_140d7b6f0_1 *a2);
int8_t sub_140d7b840(void *a1, void *a2, uint32_t a3);
int8_t sub_140d7b920(struct s_140d7b920_0 *a1);
void sub_140d7b940(struct s_140d7b940_0 *a1);
void sub_140d7b950(struct s_140d7b950_0 *a1, struct s_1450bc1b0_1 *a2);

#ifdef __cplusplus
}
#endif
