#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459ac220_0 s_140007b80_0
#define s_1459ac220_32 s_141a0d960_32
#define s_1459ac220_34 s_1401a2420_33
#define s_1459ac220_35 s_140002320_36

struct s_1459ac220_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459ac220_33) == 104, "");

struct s_140007b80_0;

void *sub_1459ac220(struct s_1459ac220_0 *a1);

#ifdef __cplusplus
}
#endif
