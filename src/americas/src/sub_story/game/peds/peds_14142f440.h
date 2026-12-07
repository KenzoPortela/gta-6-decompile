#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14142f440_32 s_14046d820_33
#define s_14142f4d0_0 s_140007210_32

struct s_14142f440_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142f440_0) == 16, "");

struct s_14142f440_0;
struct s_140007210_32;

int32_t sub_14142f440(struct s_14142f440_0 *a1);
int32_t sub_14142f4d0(struct s_14142f4d0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
