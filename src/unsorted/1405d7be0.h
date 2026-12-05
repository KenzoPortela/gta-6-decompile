#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d7be0_32 s_140001440_32
#define s_1405d7be0_33 s_140102500_35
#define s_1405d7be0_34 s_1400095a0_32
#define s_1405d7be0_36 s_14018d460_32

struct s_1405d7be0_0 {
    uint8_t _pad_0x0[2088];
    uint64_t f0x828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7be0_0) == 2096, "");
struct s_1405d7be0_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d7be0_35) == 341, "");

struct s_1405d7be0_0;

int32_t sub_1405d7be0(struct s_1405d7be0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
