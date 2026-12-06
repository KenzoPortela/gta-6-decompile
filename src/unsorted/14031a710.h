#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14031a750_0 s_14018f440_16
#define s_1450b3ee0_0 s_140015390_0

struct s_14031a710_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031a710_1) == 72, "");

struct s_14031a710_1;
struct s_14018f440_16;
struct s_140015390_0;

__regs_t sub_14031a710(struct s_1450b3ee0_0 *a1, struct s_14031a710_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_14031a750(struct s_14031a750_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
