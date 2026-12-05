#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141147ad0_32 s_1409d2a30_0
#define s_141147a70_32 s_1401f7500_130

struct s_141147a70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141147a70_0) == 33, "");

struct s_141147a70_0;

void sub_141147a70(struct s_141147a70_0 *a1, uint8_t a2);
void sub_141147ad0(uint32_t a1);

#ifdef __cplusplus
}
#endif
