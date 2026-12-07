#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453171d0_1 s_1405d1c00_1

struct s_1453171d0_0 {
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453171d0_0) == 82, "");

struct s_1453171d0_0;
struct s_1405d1c00_1;

void sub_1453171d0(struct s_1453171d0_0 *a1, struct s_1453171d0_1 *a2, uint64_t a3);
void sub_1453172b0(uint16_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
