#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f123c0_0 s_140151590_0

struct s_143f123c0_2 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[80];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f123c0_2) == 184, "");
#define s_143f123c0_32 class_146628a10

struct s_140151590_0;
struct s_143f123c0_2;

uint64_t sub_143f123c0(struct s_143f123c0_0 *a1, uint32_t a2, struct s_143f123c0_2 *a3);

#ifdef __cplusplus
}
#endif
