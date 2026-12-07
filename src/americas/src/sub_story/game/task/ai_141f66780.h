#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f66780_0 s_140001440_32

struct s_141f66780_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t f0x88_8;
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f66780_1) == 138, "");

struct s_140001440_32;
struct s_141f66780_1;

int8_t sub_141f66780(struct s_141f66780_0 *a1, struct s_141f66780_1 *a2);

#ifdef __cplusplus
}
#endif
