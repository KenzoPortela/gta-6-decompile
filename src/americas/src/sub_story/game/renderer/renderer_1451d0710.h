#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d0710_32 s_1401338a0_32
#define s_1451d0780_32 s_14001b020_1

struct s_1451d0780_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3632];
    uint64_t f0xe40_64;
    uint64_t f0xe48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d0780_0) == 3664, "");

struct s_1451d0780_0;

void sub_1451d0710(void);
void sub_1451d0780(struct s_1451d0780_0 *a1);

#ifdef __cplusplus
}
#endif
