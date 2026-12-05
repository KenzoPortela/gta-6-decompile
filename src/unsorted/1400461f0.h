#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400461f0_0 s_140040580_32
#define s_1400461f0_32 s_140001550_32
#define s_1400461f0_33 s_140003a10_33
#define s_1400461f0_34 s_14001a000_35
#define s_1400461f0_35 s_140003a10_33
#define s_1400461f0_36 s_140003a10_33
#define s_1400461f0_37 s_140003a10_33
#define s_1400461f0_39 s_140003a10_33
#define s_1400461f0_40 s_140003a10_33

struct s_1400461f0_38 {
    uint8_t _pad_0x0[7472];
    uint32_t f0x1d30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400461f0_38) == 7476, "");

struct s_140040580_32;

extern uint8_t g_14928e5c0[];
extern uint8_t g_14928e5e0[];
extern uint8_t g_14a94bca0[];

int32_t sub_1400461f0(struct s_1400461f0_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
