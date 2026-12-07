#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14529c190_1 s_14047d350_1
#define s_14529c190_0 s_140032520_42
#define s_14529c190_32 s_1400682f0_33
#define s_14529c190_34 s_140073030_34
#define s_14047d350_1 s_140007b80_0

struct s_14529c190_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529c190_33) == 24, "");

struct s_140032520_42;
struct s_140007b80_0;

int8_t sub_14529c190(struct s_14529c190_0 *a1, struct s_14529c190_1 *a2);

#ifdef __cplusplus
}
#endif
