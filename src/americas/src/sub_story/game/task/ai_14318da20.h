#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14318da20_33 s_1401b6170_1

struct s_14318da20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318da20_0) == 16, "");
struct s_14318da20_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318da20_32) == 12, "");

struct s_14318da20_0;

void *sub_14318da20(struct s_14318da20_0 *a1);

#ifdef __cplusplus
}
#endif
