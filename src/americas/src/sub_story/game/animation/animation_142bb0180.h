#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb0380_1 s_1416aa610_0
#define s_142bb0360_1 s_142bb0320_16

struct s_142bb0320_16 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb0320_16) == 52, "");

struct s_142bb0320_16;
struct s_142bb0320_16;
struct s_1416aa610_0;

void sub_142bb0180(void *a1, uint32_t a2);
struct s_142bb0320_16 *sub_142bb0320(void);
uint128_t sub_142bb0360(uint128_t a1, struct s_142bb0360_1 *a2);
void sub_142bb0380(uint64_t a1, struct s_142bb0380_1 *a2);

#ifdef __cplusplus
}
#endif
