#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c2f440_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f440_0) == 16, "");
struct s_140c2f440_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f440_32) == 16, "");

struct s_140c2f440_0;

int8_t sub_140c2f440(struct s_140c2f440_0 *a1);

#ifdef __cplusplus
}
#endif
