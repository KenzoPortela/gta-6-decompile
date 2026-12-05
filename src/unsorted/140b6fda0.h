#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b6fda0_2 s_1404e8560_0
#define s_140b70830_0 s_1408fec60_37
#define s_140b70a00_1 s_140006c10_32

struct s_140b70680_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b70680_0) == 53, "");
#define s_140b70830_2 class_146696f80

struct class_146675430;
struct s_1404e8560_0;
struct s_140b70680_0;
struct s_1408fec60_37;
#define s_140b70830_2 class_146696f80
struct class_146696f80;
struct s_140006c10_32;

void sub_140b70680(struct s_140b70680_0 *a1, void *a2, void *a3, void *a4);
void sub_140b70700(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
uint64_t sub_140b70830(struct s_140b70830_0 *a1, void *a2, struct s_140b70830_2 *a3);
void sub_140b70a00(uint32_t a1, struct s_140b70a00_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
