#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e55980_2 s_140057c80_36
#define s_143e55980_32 s_1439daa00_54
#define s_143e55980_33 s_140040120_33
#define s_143e55980_34 s_140040120_33
#define s_143e55980_35 s_140040120_33
#define s_143e55aa0_2 s_140446940_37
#define s_143e564e0_1 s_143e55aa0_33
#define s_143e55aa0_35 s_140080e00_33
#define s_143e564e0_2 s_143e55aa0_35
#define s_143e55aa0_36 s_1400095e0_35
#define s_143e55aa0_37 s_140006c10_32
#define s_143e55aa0_38 s_140006c10_32
#define s_143e564e0_0 s_143a46830_35
#define s_143e56710_1 s_140072ed0_2

struct s_143e55aa0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e55aa0_32) == 64, "");
struct s_143e55aa0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e55aa0_33) == 58, "");
struct s_143e55aa0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e55aa0_34) == 64, "");
struct s_143e56710_0 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e56710_0) == 96, "");

struct class_14646d8b0;
struct s_140057c80_36;
struct s_140446940_37;
struct s_143a46830_35;
struct s_143e55aa0_33;
struct s_140080e00_33;
struct s_143e56710_0;
struct s_140072ed0_2;

int32_t sub_143e55980(uint64_t a1, struct class_14646d8b0 *a2, struct s_143e55980_2 *a3);
int8_t sub_143e55aa0(uint64_t a1, struct class_14646d8b0 *a2, struct s_143e55aa0_2 *a3);
void sub_143e56450(struct s_143e56710_0 *a1, void *a2, uint32_t a3, void *a4);
int32_t sub_143e564e0(struct s_143e564e0_0 *a1, struct s_143e564e0_1 *a2, struct s_143e564e0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
float sub_143e56710(struct s_143e56710_0 *a1, struct s_143e56710_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
