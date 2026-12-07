#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286ea00_0 s_142813770_0
#define s_14286ea60_33 s_14014ede0_37
#define s_140074070_0 s_1400016d0_33

struct s_14286ea60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286ea60_32) == 24, "");

struct s_1400016d0_33;
struct s_142813770_0;

void sub_14286ea00(struct s_14286ea00_0 *a1);
int32_t sub_14286ea60(struct s_140074070_0 *a1);

#ifdef __cplusplus
}
#endif
