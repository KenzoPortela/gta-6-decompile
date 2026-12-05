#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14501c2d0_0 s_14014fd80_0

struct s_140458490_0 {
    uint8_t _pad_0x0[14];
    uint16_t f0xe_16;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458490_0) == 20, "");

struct s_140458490_0;
struct s_14014fd80_0;

int32_t sub_140458490(struct s_140458490_0 *a1, struct s_14501c2d0_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
