#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140676ab0_32 s_1400016d0_33
#define s_140676ab0_34 s_14034a970_35
#define s_140676ab0_1 s_140001440_32
#define s_140676ab0_33 s_140007210_32

struct s_140676ab0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[111];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140676ab0_0) == 153, "");

struct s_140676ab0_0;
struct s_140001440_32;

int8_t sub_140676ab0(struct s_140676ab0_0 *a1, struct s_140676ab0_1 *a2);

#ifdef __cplusplus
}
#endif
