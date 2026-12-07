#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433cc3b0_16 s_14228d170_1

struct s_1433cc3b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433cc3b0_0) == 18, "");

struct s_1433cc3b0_0;
struct s_14228d170_1;

struct s_1433cc3b0_16 *sub_1433cc3b0(struct s_1433cc3b0_0 *a1);

#ifdef __cplusplus
}
#endif
