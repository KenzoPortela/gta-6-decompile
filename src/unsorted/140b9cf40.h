#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b9cf40_3 s_14003d350_38
#define s_140b9cf40_32 s_1400019e0_34

struct s_140b9cf40_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint16_t f0x84_16;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9cf40_0) == 140, "");

struct s_140b9cf40_0;
struct s_14003d350_38;

struct s_140b9cf40_0 *sub_140b9cf40(struct s_140b9cf40_0 *a1, void *a2, uint128_t a3, struct s_140b9cf40_3 *a4, uint16_t a5);
uint128_t sub_140b9d040(void *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
