#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140176ec0_1 s_140003340_34
#define s_140176ec0_33 s_140003340_34

struct s_140176ec0_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176ec0_32) == 168, "");

struct s_140003340_34;

void sub_140176ec0(void *a1, struct s_140176ec0_1 *a2);

#ifdef __cplusplus
}
#endif
