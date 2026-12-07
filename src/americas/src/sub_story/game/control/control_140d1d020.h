#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d1d0d0_1 s_1400016d0_33
#define s_140d1d0d0_32 s_1400019e0_34
#define s_140d1d0d0_33 s_140001440_34

struct s_140d1d0d0_0 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1d0d0_0) == 48, "");

struct s_140d1d0d0_0;
struct s_1400016d0_33;

extern uint32_t g_14908f03c;

int32_t sub_140d1d020(struct s_140d1d0d0_1 *a1);
void sub_140d1d0d0(struct s_140d1d0d0_0 *a1, struct s_140d1d0d0_1 *a2);

#ifdef __cplusplus
}
#endif
