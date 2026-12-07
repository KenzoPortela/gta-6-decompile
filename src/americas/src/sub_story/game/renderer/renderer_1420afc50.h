#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420afc50_0 s_1400016d0_33
#define s_1420afc50_33 s_140003730_35

struct s_1420afc50_32 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420afc50_32) == 4312, "");

struct s_1400b2cf0_1;
struct s_1400016d0_33;

void sub_1420afc50(struct s_1420afc50_0 *a1, struct s_1400b2cf0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
