#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd7770_1 s_14006fc20_0
#define s_144fd77e0_0 s_140007210_32

struct s_144fd7770_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd7770_0) == 19, "");

struct s_144fd7770_0;
struct s_14006fc20_0;
struct s_140007210_32;

struct s_144fd7770_0 *sub_144fd7770(struct s_144fd7770_0 *a1, struct s_144fd7770_1 *a2);
int8_t sub_144fd77d0(uint32_t a1);
int32_t sub_144fd77e0(struct s_144fd77e0_0 *a1);
int8_t sub_144fd7800(uint32_t a1);

#ifdef __cplusplus
}
#endif
