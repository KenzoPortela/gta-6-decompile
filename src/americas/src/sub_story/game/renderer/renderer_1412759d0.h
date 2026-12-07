#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412759d0_3 s_1402018a0_1

struct s_1412759d0_0 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[16];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412759d0_0) == 172, "");

struct class_1462e6510;
struct s_1412759d0_0;
struct s_1402018a0_1;

void sub_1412759d0(struct s_1412759d0_0 *a1, struct class_1462e6510 *a2, uint64_t a3, struct s_1412759d0_3 *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
