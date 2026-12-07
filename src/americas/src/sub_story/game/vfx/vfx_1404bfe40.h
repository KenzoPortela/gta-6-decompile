#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452c7190_1 s_1404bfaf0_2

struct s_1404bfe40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bfe40_0) == 32, "");

struct s_1404bfe40_0;
struct s_1404bfaf0_2;

void sub_1404bfe40(struct s_1404bfe40_0 *a1, struct s_1452c7190_1 *a2);

#ifdef __cplusplus
}
#endif
