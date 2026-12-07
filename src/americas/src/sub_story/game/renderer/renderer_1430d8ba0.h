#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430d8ba0_1 s_1400548c0_2
#define s_1430d8ba0_32 s_1414b5280_32

struct s_1430d8ba0_0 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430d8ba0_0) == 312, "");

struct s_1430d8ba0_0;
struct s_1400548c0_2;

void sub_1430d8ba0(struct s_1430d8ba0_0 *a1, struct s_1430d8ba0_1 *a2);

#ifdef __cplusplus
}
#endif
