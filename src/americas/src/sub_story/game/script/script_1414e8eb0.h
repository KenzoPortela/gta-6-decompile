#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e8ed0_0 s_1406b19e0_16
#define s_1414e8ed0_32 s_140003340_34

struct s_1414e8eb0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e8eb0_32) == 20, "");

struct s_1406b19e0_16;

void sub_1414e8eb0(void *a1);
void sub_1414e8ed0(struct s_1414e8ed0_0 *a1, int32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
