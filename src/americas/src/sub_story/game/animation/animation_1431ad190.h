#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431ad190_0 s_1400016d0_33
#define s_1431ad190_1 s_140001550_33
#define s_1431ad190_32 s_140a5cd00_0

struct s_1431ad190_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431ad190_33) == 16, "");

struct s_1400016d0_33;
struct s_140001550_33;

void sub_1431ad190(struct s_1431ad190_0 *a1, struct s_1431ad190_1 *a2);

#ifdef __cplusplus
}
#endif
