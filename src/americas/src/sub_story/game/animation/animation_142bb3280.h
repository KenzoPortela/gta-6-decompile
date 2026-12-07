#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb3280_1 s_1406f8640_33
#define s_142bb3280_32 s_1400682f0_33
#define s_142bb3740_1 s_1400095e0_32

struct s_142bb3280_0 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[512];
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb3280_0) == 728, "");

struct s_142bb3280_0;
struct s_1406f8640_33;
struct s_1400095e0_32;

void sub_142bb3280(struct s_142bb3280_0 *a1, struct s_142bb3280_1 *a2, uint32_t a3);
uint64_t sub_142bb3740(uint32_t a1, struct s_142bb3740_1 *a2);
uint64_t sub_142bb3870(uint32_t a1);

#ifdef __cplusplus
}
#endif
