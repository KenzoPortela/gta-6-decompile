#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f16d90_3 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f16d90_3) == 20, "");
#define s_140f169d0_32 class_1462e6510
#define s_140f16d90_1 class_1462e6510
#define s_140f171b0_32 class_146699e40

struct class_1462e6510;
struct class_1463d5f80;
#define s_140f16d90_1 class_1462e6510
struct class_1462e6510;
struct s_140f16d90_3;

extern v128_t g_148011fc0;

void sub_140f16d90(void *a1, struct s_140f16d90_1 *a2, float a3, struct s_140f16d90_3 *a4);
float sub_140f16fb0(float a1);
uint128_t sub_140f16fd0(void *a1, void *a2);
void sub_140f171b0(void *a1, struct class_1462e6510 *a2);

#ifdef __cplusplus
}
#endif
