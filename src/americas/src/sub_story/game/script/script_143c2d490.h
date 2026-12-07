#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2d490_32 s_140001440_32
#define s_143c2d490_33 s_1406e4800_33

struct s_143c2d490_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2d490_0) == 16, "");

struct s_143c2d490_0;

int32_t sub_143c2d490(struct s_143c2d490_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
