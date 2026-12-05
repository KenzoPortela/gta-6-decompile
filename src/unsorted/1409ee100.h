#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ee100_32 s_1400016d0_33
#define s_1409ee100_0 s_1402a1a50_0
#define s_1409ee100_34 s_140001550_33

struct s_1409ee100_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ee100_33) == 48, "");

struct s_1402a1a50_0;

int8_t sub_1409ee100(struct s_1409ee100_0 *a1);

#ifdef __cplusplus
}
#endif
