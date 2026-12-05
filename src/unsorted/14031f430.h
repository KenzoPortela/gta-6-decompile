#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14031f440_0 s_140001440_32
#define s_145033f10_0 s_14004cfa0_32

struct s_14031f440_32 {
    uint8_t _pad_0x0[4912];
    uint32_t f0x1330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031f440_32) == 4916, "");

struct s_140001440_32;
struct s_14004cfa0_32;

void sub_14031f430(void *a1, struct s_145033f10_0 *a2);
void sub_14031f440(struct s_14031f440_0 *a1, struct s_145033f10_0 *a2);
uint64_t sub_14031f480(float a1);

#ifdef __cplusplus
}
#endif
