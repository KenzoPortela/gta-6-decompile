#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145572f50_1 s_14023dde0_0
#define s_145572f50_32 s_140001550_32
#define s_145572f50_33 s_140003a10_33
#define s_145572f50_34 s_140003a10_33
#define s_145572f50_35 s_140003a10_33
#define s_145572f50_36 s_140003a10_33

struct s_145572f50_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2284];
    uint32_t f0x928_32;
    uint32_t f0x92c_32;
    uint32_t f0x930_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145572f50_0) == 2356, "");

struct s_145572f50_0;
struct s_14023dde0_0;

void sub_145572f50(struct s_145572f50_0 *a1, struct s_145572f50_1 *a2);

#ifdef __cplusplus
}
#endif
