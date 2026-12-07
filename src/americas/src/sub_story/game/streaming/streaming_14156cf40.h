#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156cf40_34 s_1401f7500_45
#define s_14156cf40_32 s_140014250_35
#define s_14156cf40_33 s_1402340c0_33
#define s_14156cf40_35 s_140088aa0_34

struct s_14156cf40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1366];
    uint8_t f0x56e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156cf40_0) == 1391, "");

struct s_14156cf40_0;

extern uint32_t g_147c32c78;

void sub_14156cf40(struct s_14156cf40_0 *a1);

#ifdef __cplusplus
}
#endif
