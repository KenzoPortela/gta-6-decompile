#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b1b180_0 s_140266fd0_0
#define s_145b1b250_0 s_140266fd0_0
#define s_145b1b180_1 s_140266fd0_32
#define s_145b1b250_2 s_140266fd0_32

struct s_145b1b250_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b1b250_1) == 16, "");

struct s_140266fd0_0;
struct s_140266fd0_32;
struct s_140266fd0_0;
struct s_145b1b250_1;
struct s_140266fd0_32;

uint64_t sub_145b1b180(struct s_145b1b180_0 *a1, struct s_145b1b180_1 *a2);
uint64_t sub_145b1b250(struct s_145b1b250_0 *a1, struct s_145b1b250_1 *a2, struct s_145b1b250_2 *a3, struct s_145b1b250_2 *a4);

#ifdef __cplusplus
}
#endif
