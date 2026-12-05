#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b80380_32 s_140007210_32
#define s_140b80380_33 s_140045f20_0

struct s_140b80380_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b80380_0) == 64, "");

struct s_140b80380_0;

void sub_140b80360(struct s_140b80380_0 *a1, uint64_t a2);
void sub_140b80380(struct s_140b80380_0 *a1);

#ifdef __cplusplus
}
#endif
