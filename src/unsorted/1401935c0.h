#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401935c0_32 s_140001550_32
#define s_1401935c0_33 s_140001550_33

struct s_1401935c0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401935c0_34) == 32, "");

extern uint8_t g_148fef1b8[];
extern uint32_t g_148fef1c8;
extern uint64_t g_148fef1e8;
extern uint32_t g_148fef1f0;

uint64_t sub_1401935c0(uint64_t a1);

#ifdef __cplusplus
}
#endif
