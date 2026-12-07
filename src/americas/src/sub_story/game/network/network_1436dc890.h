#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436dc890_1 s_140014c20_0
#define s_1436dcb20_32 s_140003730_35

struct s_1436dc890_0 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436dc890_0) == 37, "");

struct s_1436dc890_0;
struct s_140014c20_0;

int8_t sub_1436dc890(struct s_1436dc890_0 *a1, struct s_1436dc890_1 *a2, void *a3, void *a4, uint32_t a5);
int32_t sub_1436dc9b0(int32_t a1, int32_t a2);
int32_t sub_1436dca50(float a1, void *a2);
int32_t sub_1436dcb20(float a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
