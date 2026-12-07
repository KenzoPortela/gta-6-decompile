#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418c9170_0 s_14035ca10_32
#define s_1418c91c0_32 s_140001550_32
#define s_1418c91c0_33 s_141763830_33

struct s_1418c91c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c91c0_0) == 32, "");

struct s_14035ca10_32;
struct s_1418c91c0_0;

void sub_1418c9170(struct s_1418c9170_0 *a1, uint64_t a2, void *a3);
void sub_1418c9190(void *a1, uint64_t a2, uint64_t a3);
void sub_1418c91c0(struct s_1418c91c0_0 *a1);

#ifdef __cplusplus
}
#endif
