#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142131250_1 s_14001bfc0_32
#define s_142131250_32 s_14001bfc0_32

struct s_142131250_3 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131250_3) == 12, "");

struct s_14001bfc0_32;
struct s_142131250_3;

void sub_142131250(void *a1, struct s_142131250_1 *a2, uint32_t a3, struct s_142131250_3 *a4);

#ifdef __cplusplus
}
#endif
