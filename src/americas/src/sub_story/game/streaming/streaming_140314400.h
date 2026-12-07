#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140314400_32 s_140003340_34

struct s_140314400_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314400_1) == 24, "");

struct s_140314400_1;

void sub_140314400(void *a1, struct s_140314400_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
