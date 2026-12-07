#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a04980_0 s_14002d460_32

struct s_140a04980_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04980_1) == 96, "");

struct s_14002d460_32;
struct s_140a04980_1;

void sub_140a04980(struct s_140a04980_0 *a1, struct s_140a04980_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
