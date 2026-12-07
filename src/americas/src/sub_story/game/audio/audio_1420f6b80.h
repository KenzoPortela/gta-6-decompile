#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f6b80_32 s_1406e2350_1
#define s_1420f6b80_33 s_1401004e0_35

struct s_1420f6b80_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f6b80_0) == 341, "");

struct s_1420f6b80_0;

int8_t sub_1420f6b80(struct s_1420f6b80_0 *a1);

#ifdef __cplusplus
}
#endif
