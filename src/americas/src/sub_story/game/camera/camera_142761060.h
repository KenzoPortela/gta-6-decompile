#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142761170_32 s_1407c0290_34
#define s_142761170_35 s_1407c0290_34
#define s_142761170_33 s_1426644f0_0

struct s_142761170_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142761170_34) == 16, "");
struct s_142761170_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142761170_36) == 16, "");

extern uint8_t g_14788fba0;
extern uint32_t g_149dd7d40;
extern uint64_t g_149dd7df0;

void sub_142761060(void *a1, void *a2, uint128_t a3, uint8_t a4, uint32_t a5, uint32_t a6);
void sub_142761170(uint32_t a1);

#ifdef __cplusplus
}
#endif
