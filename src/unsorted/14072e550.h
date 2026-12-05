#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14072e550_0 s_14002d460_32

struct s_14072e550_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072e550_1) == 72, "");
struct s_14072e550_32 {
    uint8_t _pad_0x0[2008];
    uint32_t f0x7d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072e550_32) == 2012, "");

struct s_14002d460_32;
struct s_14072e550_1;

void sub_14072e550(struct s_14072e550_0 *a1, struct s_14072e550_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
