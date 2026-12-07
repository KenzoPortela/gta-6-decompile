#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142116b90_0 s_14036d750_0
#define s_142116b90_34 s_14000e2a0_37

struct s_142116b90_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142116b90_32) == 56, "");
struct s_142116b90_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142116b90_33) == 168, "");

struct s_14036d750_0;

int32_t sub_142116b90(struct s_142116b90_0 *a1);

#ifdef __cplusplus
}
#endif
