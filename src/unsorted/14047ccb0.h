#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047ccb0_0 s_140003730_35
#define s_14047ccb0_32 s_140049890_33

struct s_14047ccb0_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047ccb0_33) == 48, "");

struct s_140003730_35;

extern uint64_t g_14aae38b8;

int32_t sub_14047ccb0(struct s_14047ccb0_0 *a1);

#ifdef __cplusplus
}
#endif
