#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bbbb70_0 s_140001440_32
#define s_140bbbb70_32 s_140007210_32
#define s_140bbbba0_33 s_14006bc20_32
#define s_140bbbba0_34 s_140564150_39
#define s_140bbbba0_35 s_1406ca1d0_33

struct s_140bbbba0_32 {
    uint8_t _pad_0x0[3955];
    uint8_t f0xf73_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbbba0_32) == 3956, "");

struct s_140001440_32;

int32_t sub_140bbbb70(struct s_140bbbb70_0 *a1);
int32_t sub_140bbbba0(uint64_t a1);

#ifdef __cplusplus
}
#endif
