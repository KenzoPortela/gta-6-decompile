#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f6d70_32 s_140de1f90_32
#define s_1417f6e00_32 s_140d2e760_0
#define s_1417f6e00_33 s_14002d460_32

struct s_1417f6e00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6e00_0) == 33, "");

struct s_1417f6e00_0;

void sub_1417f6d70(void *a1);
void sub_1417f6e00(struct s_1417f6e00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
