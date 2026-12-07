#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd6b60_0 s_1400016d0_33
#define s_140fd6b60_33 s_1401e7170_37
#define s_140fd6b60_34 s_1404343a0_40

struct s_140fd6b60_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6b60_32) == 32, "");

struct s_1400016d0_33;

extern uint32_t g_149e43f84;
extern uint32_t g_149e43f88;
extern uint32_t g_149e43f8c;

int8_t sub_140fd6b60(struct s_140fd6b60_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
