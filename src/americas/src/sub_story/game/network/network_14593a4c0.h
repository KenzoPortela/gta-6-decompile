#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14593a4c0_33 s_1400065c0_32

struct s_14593a4c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14593a4c0_0) == 16, "");
struct s_14593a4c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14593a4c0_32) == 12, "");

struct s_14593a4c0_0;

int32_t sub_14593a4c0(struct s_14593a4c0_0 *a1);
int32_t sub_14593a550(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
