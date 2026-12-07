#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451048f0_1 s_1400016d0_33
#define s_1451048f0_0 s_140005030_32
#define s_1451048f0_33 s_1400019e0_34

struct s_1451048f0_32 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[92];
    uint8_t f0xec_8;
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451048f0_32) == 238, "");

struct s_140005030_32;
struct s_1400016d0_33;

uint64_t sub_1451048f0(struct s_1451048f0_0 *a1, struct s_1451048f0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
