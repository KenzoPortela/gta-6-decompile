#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c9b70_32 s_14000cce0_35
#define s_1404c9b70_33 s_140051d40_34

struct s_1404c9b70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9b70_0) == 17, "");

struct s_1404c9b70_0;

void sub_1404c9b70(struct s_1404c9b70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
