#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403504e0_33 s_14003eee0_32

struct s_1403504e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403504e0_0) == 32, "");
struct s_1403504e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403504e0_32) == 24, "");

struct s_1403504e0_0;

int32_t sub_1403504e0(struct s_1403504e0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
