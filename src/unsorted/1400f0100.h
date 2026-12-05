#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f0100_0 s_140013e80_0
#define s_1400f0100_2 s_140003fc0_0
#define s_1400f0100_33 s_140001550_33
#define s_1400f0100_34 s_140014250_35

struct s_1400f0100_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0100_32) == 24, "");

struct s_140013e80_0;
struct s_140003fc0_0;

int32_t sub_1400f0100(struct s_1400f0100_0 *a1, uint32_t a2, struct s_1400f0100_2 *a3);

#ifdef __cplusplus
}
#endif
