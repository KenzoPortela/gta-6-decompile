#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db5290_1 s_1400601e0_33
#define s_142db5290_32 s_140422260_33

struct s_142db5290_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2160];
    uint32_t f0x880_32;
    uint8_t f0x884_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db5290_0) == 2181, "");

struct s_142db5290_0;
struct s_1400601e0_33;

uint64_t sub_142db5290(struct s_142db5290_0 *a1, struct s_142db5290_1 *a2);

#ifdef __cplusplus
}
#endif
