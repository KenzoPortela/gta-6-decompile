#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140803db0_32 s_1400682f0_32
#define s_140803db0_33 s_14069b2c0_33
#define s_144db62b0_0 s_1400016d0_33

struct s_140803db0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803db0_1) == 92, "");

struct s_140803db0_1;
struct s_1400016d0_33;

int32_t sub_140803db0(struct s_144db62b0_0 *a1, struct s_140803db0_1 *a2);

#ifdef __cplusplus
}
#endif
