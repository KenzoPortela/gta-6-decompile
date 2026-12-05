#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f3f8d0_1 s_140005030_32

struct s_140f3f8d0_0 {
    uint8_t _pad_0x0[1716];
    uint32_t f0x6b4_32;
    uint32_t f0x6b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f8d0_0) == 1724, "");

struct s_140f3f8d0_0;
struct s_140005030_32;

void sub_140f3f8d0(struct s_140f3f8d0_0 *a1, struct s_140f3f8d0_1 *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
