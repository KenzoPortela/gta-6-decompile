#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401771e0_1 s_140003340_34
#define s_1401771e0_33 s_140003340_34

struct s_1401771e0_32 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401771e0_32) == 120, "");

struct s_140003340_34;

void sub_1401771e0(void *a1, struct s_1401771e0_1 *a2);

#ifdef __cplusplus
}
#endif
