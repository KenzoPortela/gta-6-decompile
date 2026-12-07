#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14019b070_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019b070_32) == 24, "");

int32_t sub_14019b070(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5);
int32_t sub_14019b340(void *a1);

#ifdef __cplusplus
}
#endif
