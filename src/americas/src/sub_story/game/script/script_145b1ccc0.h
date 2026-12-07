#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b1ccc0_0 s_140003fc0_0
#define s_145b1cea0_2 s_140003fc0_36

struct s_145b1cea0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b1cea0_0) == 16, "");

struct s_140003fc0_0;
struct s_145b1cea0_0;
struct s_140003fc0_36;

void sub_145b1ccc0(struct s_145b1ccc0_0 *a1, uint32_t a2);
void sub_145b1cea0(struct s_145b1cea0_0 *a1, uint64_t a2, struct s_145b1cea0_2 *a3);

#ifdef __cplusplus
}
#endif
