#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14055e360_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2056];
    uint32_t f0x810_32;
    uint32_t f0x814_32;
    uint8_t _pad_0x818[2048];
    uint32_t f0x1018_32;
    uint32_t f0x101c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055e360_0) == 4128, "");

struct s_14055e360_0;

extern uint64_t g_14929c490;

uint64_t sub_14055e360(struct s_14055e360_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
