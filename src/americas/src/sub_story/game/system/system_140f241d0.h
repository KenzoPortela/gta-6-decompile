#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f241d0_32 s_14005feb0_0
#define s_140f241d0_35 s_1400ff240_0
#define s_140f241d0_36 s_1402f0ce0_32

struct s_140f241d0_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f241d0_33) == 208, "");
struct s_140f241d0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f241d0_34) == 40, "");

extern uint8_t g_1476d5158;

void sub_140f241d0(void);

#ifdef __cplusplus
}
#endif
