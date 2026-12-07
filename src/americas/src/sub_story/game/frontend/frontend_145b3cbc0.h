#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b3cbf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3cbf0_0) == 16, "");

struct s_1405f0ff0_0;
struct s_145b3cbf0_0;

uint64_t sub_145b3cbc0(struct s_1405f0ff0_0 *a1);
void sub_145b3cbf0(struct s_145b3cbf0_0 *a1);

#ifdef __cplusplus
}
#endif
