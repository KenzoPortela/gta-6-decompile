#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff2270_0 s_1400016d0_33
#define s_141ff2270_1 s_1401f16c0_34

struct s_141ff2270_2 {
    uint8_t _pad_0x0[1120];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff2270_2) == 1124, "");

struct s_1400016d0_33;
struct s_1401f16c0_34;
struct s_141ff2270_2;

int32_t sub_141ff2270(struct s_141ff2270_0 *a1, struct s_141ff2270_1 *a2, struct s_141ff2270_2 *a3);

#ifdef __cplusplus
}
#endif
