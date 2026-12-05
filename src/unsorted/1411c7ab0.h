#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c7ab0_32 s_140001440_34
#define s_1411c7ab0_33 s_140026960_0

struct s_1411c7ab0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7ab0_34) == 1096, "");
struct s_1411c7ab0_35 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7ab0_35) == 848, "");

void sub_1411c7ab0(void *a1);

#ifdef __cplusplus
}
#endif
