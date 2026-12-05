#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f431d0_32 s_14005feb0_0
#define s_140f431d0_33 s_14000b0e0_35
#define s_140f431d0_34 s_140001000_32
#define s_140f431d0_35 s_14000b0e0_35
#define s_140f431d0_36 s_140c8f740_41

struct s_140f431d0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[867];
    uint8_t f0x373_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f431d0_37) == 884, "");
struct s_140f431d0_38 {
    uint8_t _pad_0x0[883];
    uint8_t f0x373_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f431d0_38) == 884, "");

extern uint8_t g_147526bd0[];
extern uint8_t g_147526bd4[];
extern uint32_t g_147526bd8;
extern uint8_t g_147526be0[];
extern uint64_t g_147526be8;
extern uint8_t g_147526bf0;
extern v128_t g_147526c00;

int8_t sub_140f431c0(void);
uint128_t sub_140f431d0(void);

#ifdef __cplusplus
}
#endif
