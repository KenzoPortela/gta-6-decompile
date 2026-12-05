#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141197440_32 s_140116a30_1
#define s_141197440_33 s_140150ff0_33
#define s_141197500_1 s_141197440_34

struct s_141197440_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[77];
    uint8_t f0x75_8;
    uint8_t _pad_0x76[66];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141197440_34) == 188, "");

struct s_141197440_34;

extern uint64_t g_149fee528;

void sub_141197440(void *a1, void *a2);
void *sub_1411974f0(uint32_t a1);
void sub_141197500(void *a1, struct s_141197500_1 *a2);

#ifdef __cplusplus
}
#endif
