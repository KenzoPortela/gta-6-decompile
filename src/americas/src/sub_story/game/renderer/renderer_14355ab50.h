#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14355ab50_32 s_14005a760_32
#define s_14355ab50_33 s_140088f00_0
#define s_14355ab50_34 s_14005a760_32
#define s_14355ab50_36 s_1401ce460_34

struct s_14355ab50_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14355ab50_35) == 19, "");

void sub_14355ab50(void *a1);

#ifdef __cplusplus
}
#endif
