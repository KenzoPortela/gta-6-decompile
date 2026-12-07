#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418ab6e0_32 s_140a05140_32
#define s_1418ab740_0 s_140001550_33

struct s_1418ab6e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ab6e0_0) == 16, "");

struct s_1418ab6e0_0;
struct s_140001550_33;

void sub_1418ab6e0(struct s_1418ab6e0_0 *a1, struct s_1418ab740_0 *a2, uint64_t a3);
uint64_t sub_1418ab740(struct s_1418ab740_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
