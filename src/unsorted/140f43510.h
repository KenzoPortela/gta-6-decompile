#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f43590_32 s_14020a340_34
#define s_140f43590_33 s_14020a340_34

struct s_140f43590_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43590_0) == 32, "");

struct s_140f43590_0;

void sub_140f43510(void *a1);
void sub_140f43590(struct s_140f43590_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
