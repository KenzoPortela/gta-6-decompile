#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14419eff0_32 s_14417c440_0
#define s_14419eda0_33 s_140101200_32
#define s_14419ee40_32 s_14419eda0_32
#define s_14419ef00_32 s_140051d40_34
#define s_14419ef00_33 s_140686490_0
#define s_14419efb0_32 s_14003d350_38
#define s_14419efb0_33 s_1400bf940_16
#define s_14419f140_32 s_140686490_0
#define s_14419f140_33 s_140051d40_34

struct s_14419eda0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1313];
    uint8_t f0x529_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419eda0_32) == 1322, "");
struct s_14419eff0_33 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[36];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[2];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[8];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419eff0_33) == 112, "");
struct s_14419f230_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1256];
    uint32_t f0x4f0_32;
    uint8_t _pad_0x4f4[53];
    uint8_t f0x529_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419f230_32) == 1322, "");
struct s_14419f230_33 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[36];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[2];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419f230_33) == 84, "");

struct class_1465b1010;
struct class_1465b10c0;
struct class_1465b1170;
struct s_140f31930_1;

extern const uint8_t g_1465b10c0[];
extern const uint8_t g_1465b1170[];

int8_t class_1465b10c0__vf1(uint64_t a1, uint32_t a2);
void *class_1465b10c0__vf2(uint64_t a1, void *a2);
int8_t class_1465b1170__vf1(uint64_t a1, uint32_t a2);
void *class_1465b1170__vf2(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
