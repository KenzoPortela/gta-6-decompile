#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cdea00_32 s_140001440_32
#define s_142cdea00_33 s_140082570_33
#define s_142cdea00_34 s_140006c10_32
#define s_1409a1ab0_0 s_140321750_0

struct s_142cdea00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdea00_0) == 16, "");

struct s_140321750_0;
struct s_142cdea00_0;

struct s_1409a1ab0_0 *sub_142cdea00(struct s_142cdea00_0 *a1);

#ifdef __cplusplus
}
#endif
