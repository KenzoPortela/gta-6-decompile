#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140177050_1 s_140003340_34
#define s_140177050_33 s_140003340_34

struct s_140177050_32 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140177050_32) == 152, "");

struct s_140003340_34;

void sub_140177050(void *a1, struct s_140177050_1 *a2);

#ifdef __cplusplus
}
#endif
