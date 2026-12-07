#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14213ffe0_0 s_1400fabc0_32
#define s_14213ffe0_32 s_1404f04a0_33

struct s_14213ffe0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[22];
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213ffe0_1) == 39, "");

struct s_1400fabc0_32;
struct s_14213ffe0_1;

extern uint8_t g_14a958348[];
extern uint64_t g_14a958350;

int32_t sub_14213ffe0(struct s_14213ffe0_0 *a1, struct s_14213ffe0_1 *a2);

#ifdef __cplusplus
}
#endif
