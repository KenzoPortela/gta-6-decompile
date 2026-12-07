#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408fddf0_1 s_1400016d0_33
#define s_1408fda20_1 s_1404f8150_0
#define s_1408fda20_0 s_1408fd100_0
#define s_1408fd940_0 s_1408fd640_1
#define s_1408fddf0_0 s_1408fd640_1
#define s_1408fd640_32 s_1401af390_1
#define s_1408fd640_33 s_140002320_36
#define s_1408fd910_32 s_14007f130_32
#define s_1408fd940_32 s_1400019e0_34
#define s_1408fd940_33 s_1400019e0_34
#define s_1408fd940_34 s_14003d350_38
#define s_1408fda20_32 s_14003d350_38
#define s_1408fda20_33 s_1400019e0_34
#define s_1408fda20_34 s_14003d350_38
#define s_1408fda20_35 s_1400019e0_34
#define s_1408fddf0_32 s_140001440_34

struct s_1408fd640_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[16];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fd640_1) == 60, "");
#define s_1408fd640_0 class_1463fc300

struct class_1463fbe50;
#define s_1408fd640_0 class_1463fc300
struct class_1463fc300;
struct s_1408fd640_1;
struct s_1408fd640_1;
struct s_1408fd100_0;
struct s_1404f8150_0;
struct s_1408fd640_1;
struct s_1400016d0_33;

void sub_1408fd640(struct s_1408fd640_0 *a1, struct s_1408fd640_1 *a2, void *a3);
int8_t sub_1408fd910(struct class_1463fbe50 *a1);
struct s_1408fd940_0 *sub_1408fd940(struct s_1408fd940_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8);
struct s_1408fda20_0 *sub_1408fda20(struct s_1408fda20_0 *a1, struct s_1408fda20_1 *a2);
void sub_1408fddd0(float a1, void *a2);
void sub_1408fddf0(struct s_1408fddf0_0 *a1, struct s_1408fddf0_1 *a2);

#ifdef __cplusplus
}
#endif
