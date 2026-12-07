#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144853b70_0 s_14046d820_33

struct s_144853b70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144853b70_32) == 40, "");
struct s_144853b70_33 {
    uint8_t _pad_0x0[1296];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144853b70_33) == 1304, "");

struct s_14046d820_33;

void sub_144853b70(struct s_144853b70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
