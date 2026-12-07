#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14167dde0_0 s_1412c4d70_33

struct s_14167dd60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167dd60_32) == 20, "");

struct s_1412c4d70_33;

void sub_14167dd60(void *a1);
void sub_14167dde0(struct s_14167dde0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
