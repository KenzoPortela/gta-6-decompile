#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418abc00_0 s_1400f2190_33
#define s_1418abc00_1 s_140003340_34

struct s_1418abc00_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abc00_32) == 120, "");

struct s_1400f2190_33;
struct s_140003340_34;

void sub_1418abc00(struct s_1418abc00_0 *a1, struct s_1418abc00_1 *a2);

#ifdef __cplusplus
}
#endif
