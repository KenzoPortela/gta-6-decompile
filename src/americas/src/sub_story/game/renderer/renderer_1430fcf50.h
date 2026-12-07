#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430fcf50_32 s_1417e26e0_34
#define s_1430fcf50_1 s_14116c150_0
#define s_1430fcf50_33 s_14001a900_38

struct s_1430fcf50_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fcf50_0) == 24, "");

struct s_1430fcf50_0;
struct s_14116c150_0;

void sub_1430fcf50(struct s_1430fcf50_0 *a1, struct s_1430fcf50_1 *a2);

#ifdef __cplusplus
}
#endif
