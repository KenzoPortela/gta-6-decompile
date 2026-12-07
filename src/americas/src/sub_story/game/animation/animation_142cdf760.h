#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cdf760_32 s_140001550_32
#define s_142cdf760_33 s_140003a10_33
#define s_142cdf760_34 s_140003fc0_33

struct s_142cdf760_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdf760_0) == 32, "");

struct s_142cdf760_0;

uint64_t sub_142cdf760(struct s_142cdf760_0 *a1);

#ifdef __cplusplus
}
#endif
