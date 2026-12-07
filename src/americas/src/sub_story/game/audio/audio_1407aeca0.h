#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407aeca0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1292];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aeca0_32) == 1304, "");
struct s_1407aeca0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aeca0_33) == 40, "");

extern uint32_t g_149e58548;
extern uint32_t g_149e58560;

void *sub_1407aeca0(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
