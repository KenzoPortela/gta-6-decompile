#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450c0a20_0 s_14082c1c0_0
#define s_1450c0980_0 s_140004220_32

struct s_1450c0a50_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450c0a50_0) == 32, "");

struct s_140004220_32;
struct s_14082c1c0_0;
struct s_1450c0a50_0;

void sub_1450c0980(struct s_1450c0980_0 *a1, uint128_t a2, uint8_t a3, float a4, uint64_t a5, uint64_t a6);
uint128_t sub_1450c0a20(struct s_1450c0a20_0 *a1, uint128_t a2);
uint128_t sub_1450c0a50(struct s_1450c0a50_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
