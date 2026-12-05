#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404a5790_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[268];
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5790_0) == 277, "");

struct s_1404a5790_0;

void sub_1404a5780(struct s_1404a5790_0 *a1);
void sub_1404a5790(struct s_1404a5790_0 *a1);

#ifdef __cplusplus
}
#endif
