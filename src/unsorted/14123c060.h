#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14123c290_0 s_1400016d0_33
#define s_14123c290_33 s_1400016d0_33
#define s_14123c060_32 s_14079f860_32
#define s_14123c290_32 s_14025d7f0_33

struct s_14123c060_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[240];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123c060_0) == 288, "");

struct s_14123c060_0;
struct s_1400016d0_33;

void sub_14123c060(struct s_14123c060_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
int32_t sub_14123c290(struct s_14123c290_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
