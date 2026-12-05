#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d375a0_33 s_140040120_33

struct s_140d375a0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d375a0_32) == 80, "");

void sub_140d375a0(void *a1, void *a2);
float sub_140d37610(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
