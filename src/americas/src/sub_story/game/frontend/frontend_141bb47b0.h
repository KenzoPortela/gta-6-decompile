#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb47b0_1 s_140001440_32
#define s_141bb47b0_32 s_1403f2890_46
#define s_141bb47b0_33 s_1400019e0_34
#define s_141bb47b0_34 s_140001440_34

struct s_141bb47b0_0 {
    uint8_t _pad_0x0[1768];
    uint32_t f0x6e8_32;
    uint8_t _pad_0x6ec[568];
    uint32_t f0x924_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb47b0_0) == 2344, "");

struct s_141bb47b0_0;
struct s_140001440_32;

int32_t sub_141bb47b0(struct s_141bb47b0_0 *a1, struct s_141bb47b0_1 *a2);

#ifdef __cplusplus
}
#endif
