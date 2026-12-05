#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b0a600_32 {
    uint8_t _pad_0x0[2600];
    uint32_t f0xa28_32;
    uint8_t _pad_0xa2c[4];
    uint64_t f0xa30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a600_32) == 2616, "");

extern uint64_t g_14abcdcf8;

int32_t sub_140b0a5f0(void *a1, uint32_t a2);
int32_t sub_140b0a600(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
