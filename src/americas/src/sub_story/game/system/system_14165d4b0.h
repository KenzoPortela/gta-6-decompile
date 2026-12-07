#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14165d4b0_32 s_1400095e0_35
#define s_14165d4b0_34 s_140057c80_38

struct s_14165d4b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d4b0_33) == 44, "");

extern uint8_t g_1498c4840[];
extern uint32_t g_1498c4844;
extern uint64_t g_1498c4848;

int32_t sub_14165d4b0(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
