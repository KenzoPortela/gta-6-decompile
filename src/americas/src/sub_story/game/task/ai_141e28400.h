#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e28400_32 s_1400095e0_32
#define s_141e28400_33 s_14041bc50_35
#define s_141e28400_35 s_1400095e0_32

struct s_141e28400_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e28400_34) == 32, "");

extern uint8_t g_14a951658[];
extern uint32_t g_14a95165c;
extern uint64_t g_14a951660;

void sub_141e28400(void);

#ifdef __cplusplus
}
#endif
