#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406e7b80_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[27];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7b80_1) == 424, "");

struct s_1406e7b80_1;

uint64_t class_1463ce850__vf38(uint64_t a1, struct s_1406e7b80_1 *a2);

#ifdef __cplusplus
}
#endif
