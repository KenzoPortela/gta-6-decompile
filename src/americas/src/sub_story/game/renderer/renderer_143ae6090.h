#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ae6090_32 s_140001440_34
#define s_143ae6090_34 s_140001440_32
#define s_143ae6170_0 s_140001440_32

struct s_143ae6090_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae6090_33) == 88, "");

struct s_140001440_32;

void sub_143ae6090(void *a1);
void *sub_143ae6170(struct s_143ae6170_0 *a1);

#ifdef __cplusplus
}
#endif
