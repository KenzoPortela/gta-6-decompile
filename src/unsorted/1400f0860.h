#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f0950_0 s_140053f70_0
#define s_1400f0860_0 s_1400f03a0_0

struct s_1400f0950_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0950_32) == 48, "");

struct s_1400f03a0_0;
struct s_140053f70_0;

void sub_1400f0860(struct s_1400f0860_0 *a1);
uint64_t sub_1400f0950(struct s_1400f0950_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
