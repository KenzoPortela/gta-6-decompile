#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14421ec30_32 s_14086fa70_1

struct s_14421ec30_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14421ec30_0) == 82, "");

struct s_14421ec30_0;

extern uint32_t g_1476d4b80;

void sub_14421ec30(struct s_14421ec30_0 *a1);

#ifdef __cplusplus
}
#endif
