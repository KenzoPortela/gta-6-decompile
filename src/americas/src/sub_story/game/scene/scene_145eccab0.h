#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eccb40_0 s_145eccab0_0
#define s_145419390_1 s_1402b1050_0

struct s_145eccab0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eccab0_0) == 16, "");

struct s_1402b1050_0;
struct s_145eccab0_0;
struct s_145eccab0_0;

void sub_145eccab0(struct s_145eccab0_0 *a1, uint32_t a2);
void sub_145eccb40(struct s_145eccb40_0 *a1, struct s_145419390_1 *a2);

#ifdef __cplusplus
}
#endif
