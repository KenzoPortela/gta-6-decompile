#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b68780_0 s_1400189b0_35
#define s_140b68780_1 s_140001440_32
#define s_140b68780_33 s_140067900_33
#define s_140b68780_34 s_140592830_32

struct s_140b68780_32 {
    uint8_t _pad_0x0[3392];
    uint64_t f0xd40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b68780_32) == 3400, "");

struct s_1400189b0_35;
struct s_140001440_32;

__regs_t sub_140b68780(struct s_140b68780_0 *a1, struct s_140b68780_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
