#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425f6500_32 s_14000b830_32

struct s_1425f6500_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425f6500_0) == 40, "");

struct s_1425f6500_0;

extern uint8_t g_1498f6fa0[];

int8_t sub_1425f6500(struct s_1425f6500_0 *a1);

#ifdef __cplusplus
}
#endif
