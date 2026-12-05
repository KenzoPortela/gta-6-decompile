#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dddcb0_0 s_140ddd990_0

struct s_140ddd990_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd990_0) == 96, "");

struct s_140ddd990_0;
struct s_140ddd990_0;

void sub_140ddd970(struct s_140ddd990_0 *a1, void *a2, void *a3, uint128_t a4);
void sub_140ddd990(struct s_140ddd990_0 *a1, void *a2, void *a3, float a4);
float sub_140dddcb0(struct s_140dddcb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
