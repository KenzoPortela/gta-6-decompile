#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef6ec0_0 s_140004550_0

struct s_143ef6f00_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6f00_16) == 24, "");
struct s_143ef6f00_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6f00_32) == 12, "");

struct s_140004550_0;
struct s_143ef6f00_16;

void sub_143ef6ec0(struct s_143ef6ec0_0 *a1, uint128_t a2);
struct s_143ef6f00_16 *sub_143ef6f00(void *a1);

#ifdef __cplusplus
}
#endif
