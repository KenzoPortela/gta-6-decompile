#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406f9680_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9680_1) == 72, "");
struct s_1406f9690_0 {
    uint8_t _pad_0x0[2720];
    uint8_t f0xaa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9690_0) == 2721, "");

struct s_1406f9680_1;
struct s_1406f9690_0;

void sub_1406f9680(void *a1, struct s_1406f9680_1 *a2);
void sub_1406f9690(struct s_1406f9690_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
