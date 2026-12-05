#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fce780_0 s_14000bb80_33

struct s_140fce7b0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fce7b0_0) == 72, "");

struct s_14000bb80_33;
struct s_140fce7b0_0;

void sub_140fce780(struct s_140fce780_0 *a1);
void sub_140fce7b0(struct s_140fce7b0_0 *a1);

#ifdef __cplusplus
}
#endif
