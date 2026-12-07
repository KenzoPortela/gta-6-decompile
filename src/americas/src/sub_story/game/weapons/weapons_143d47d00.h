#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d47d00_16 s_1401457e0_32
#define s_143d47d00_32 s_141f128f0_952
#define s_143d47d00_34 s_1401457e0_40
#define s_143d47d00_35 s_1401457e0_32
#define s_143d47e20_32 s_140006c10_32

struct s_143d47d00_33 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d47d00_33) == 336, "");

struct s_14179e3c0_0;

void sub_143d47d00(uint64_t a1);
void sub_143d47e10(struct s_14179e3c0_0 *a1);
void sub_143d47e20(struct s_14179e3c0_0 *a1);

#ifdef __cplusplus
}
#endif
