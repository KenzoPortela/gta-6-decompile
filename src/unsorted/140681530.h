#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140681530_0 s_140050480_35

struct s_140681530_1 {
    uint8_t _pad_0x0[1686];
    uint8_t f0x696_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140681530_1) == 1687, "");

struct s_140050480_35;
struct s_140681530_1;

uint64_t sub_140681530(struct s_140681530_0 *a1, struct s_140681530_1 *a2);
void sub_140681570(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
