#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443e9410_32 s_140067900_33

struct s_1443e9410_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e9410_0) == 32, "");

struct s_1443e9410_0;

int8_t sub_1443e9410(struct s_1443e9410_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
