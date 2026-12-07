#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e2760_32 s_140005a50_0

struct s_1437e2760_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[288];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e2760_0) == 320, "");

struct s_1437e2760_0;

extern uint32_t g_148fe3d6c;

int32_t sub_1437e2760(struct s_1437e2760_0 *a1, uint32_t a2, int32_t a3);
int32_t sub_1437e2990(void);

#ifdef __cplusplus
}
#endif
