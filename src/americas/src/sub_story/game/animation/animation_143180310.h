#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143180310_0 s_140003c30_33
#define s_143180350_32 s_140001440_32

struct s_143180350_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[396];
    uint32_t f0x20c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143180350_0) == 528, "");

struct s_140003c30_33;
struct s_143180350_0;

void sub_143180310(struct s_143180310_0 *a1, uint32_t a2);
void sub_143180350(struct s_143180350_0 *a1);

#ifdef __cplusplus
}
#endif
