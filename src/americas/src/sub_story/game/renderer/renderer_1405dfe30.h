#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405dfe30_2 s_140008a30_3
#define s_1405dfe30_3 s_1400947e0_0
#define s_1405dfe30_32 s_1400947e0_0
#define s_1405dfe30_33 s_140005030_32
#define s_1405dfe30_34 s_1400947e0_0
#define s_1405dff90_0 s_1405dff70_0

struct s_1405dff70_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dff70_0) == 32, "");

struct s_140008a30_3;
struct s_1400947e0_0;
struct s_1405dff70_0;
struct s_1405dff70_0;

void sub_1405dfe30(struct s_1405dff70_0 *a1, int32_t a2, struct s_1405dfe30_2 *a3, struct s_1405dfe30_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1405dff00(struct s_1405dff70_0 *a1, uint32_t a2, uint128_t a3);
void sub_1405dff70(struct s_1405dff70_0 *a1, struct s_1405dff70_0 *a2, uint128_t a3);
void sub_1405dff90(struct s_1405dff90_0 *a1, struct s_1405dff90_0 *a2, struct s_1405dff90_0 *a3, uint128_t a4);
void sub_1405dffc0(void *a1, int32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
