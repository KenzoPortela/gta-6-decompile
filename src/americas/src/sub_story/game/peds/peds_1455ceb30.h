#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455ceb30_1 s_140031a00_35
#define s_1455ceb30_2 s_1406de820_0
#define s_1455ceb30_3 s_1406de820_0
#define s_1455ceb30_16 s_14010ff10_33
#define s_1455ceb30_32 s_1406de820_0
#define s_1455ceb30_33 s_14010ff10_33

struct s_1455ceb30_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ceb30_0) == 80, "");

struct s_1455ceb30_0;
struct s_140031a00_35;
struct s_1406de820_0;
struct s_1406de820_0;

void sub_1455ceb30(struct s_1455ceb30_0 *a1, struct s_1455ceb30_1 *a2, struct s_1455ceb30_2 *a3, struct s_1455ceb30_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
