#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405b6780_32 s_14011d5f0_32

struct s_1405b6780_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b6780_0) == 17, "");

struct s_1405b6780_0;
struct s_14147e780_1;

void sub_1405b6780(struct s_1405b6780_0 *a1, struct s_14147e780_1 *a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
