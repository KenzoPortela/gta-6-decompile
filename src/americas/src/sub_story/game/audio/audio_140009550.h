#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140009550_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140009550_0) == 32, "");
struct s_140009550_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140009550_32) == 24, "");

struct s_140009550_0;

extern uint64_t g_149e4ea50;

void *sub_140009550(struct s_140009550_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
