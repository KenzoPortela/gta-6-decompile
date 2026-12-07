#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d06c40_16 s_140676570_33
#define s_142d06c40_32 s_140001440_32
#define s_142d06c40_33 s_140676570_33

struct s_142d06c40_0 {
    uint8_t _pad_0x0[277];
    uint8_t f0x115_8;
    uint8_t f0x116_8;
    uint8_t _pad_0x117[57];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d06c40_0) == 344, "");

struct s_142d06c40_0;

void sub_142d06c40(struct s_142d06c40_0 *a1);

#ifdef __cplusplus
}
#endif
