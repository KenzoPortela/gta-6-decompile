#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140436380_32 s_140001440_34
#define s_140436380_35 s_14004d3c0_1

struct s_140436380_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140436380_33) == 16, "");
struct s_140436380_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140436380_34) == 40, "");

void sub_140436380(void *a1);

#ifdef __cplusplus
}
#endif
