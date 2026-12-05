#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141075bb0_0 s_1400016d0_33
#define s_141075bb0_3 s_14071d9c0_41
#define s_141075bb0_32 s_140050480_35
#define s_141075bb0_33 s_1400668b0_32
#define s_141075bb0_35 s_1400262f0_0
#define s_141075bb0_36 s_1401a3360_32
#define s_141075bb0_37 s_140040120_33
#define s_141075bb0_38 s_1401eaf20_33
#define s_141075bb0_39 s_14026c2d0_33

struct s_141075bb0_34 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141075bb0_34) == 162, "");

struct s_1400016d0_33;
struct s_14071d9c0_41;

int32_t sub_141075bb0(struct s_141075bb0_0 *a1, void *a2, void *a3, struct s_141075bb0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
