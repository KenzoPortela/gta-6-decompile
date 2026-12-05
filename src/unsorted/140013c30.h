#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140013c30_32 s_140001440_34

struct s_140013c30_0 {
    uint8_t _pad_0x0[28796];
    uint32_t f0x707c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013c30_0) == 28800, "");

struct s_140013c30_0;

extern uint64_t g_1499fc910;

void sub_140013c30(struct s_140013c30_0 *a1);

#ifdef __cplusplus
}
#endif
