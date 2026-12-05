#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407af130_32 s_140004ce0_1

struct s_1407af130_33 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407af130_33) == 408, "");
struct s_1407af130_34 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[64];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407af130_34) == 316, "");

extern const v256_t g_1461817c0;
extern uint8_t g_149e58340[];
extern uint8_t g_149e58360[];

void sub_1407af130(void);

#ifdef __cplusplus
}
#endif
