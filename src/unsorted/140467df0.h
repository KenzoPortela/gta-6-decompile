#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140467df0_32 s_140003fc0_36
#define s_140467df0_33 s_140003fc0_36

struct s_140467df0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140467df0_2) == 16, "");

struct s_140467df0_2;
struct s_140468000_0;

int32_t sub_140467df0(struct s_140468000_0 *a1, void *a2, struct s_140467df0_2 *a3);

#ifdef __cplusplus
}
#endif
