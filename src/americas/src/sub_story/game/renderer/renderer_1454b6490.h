#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454b6490_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[78];
    uint8_t f0x76_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454b6490_0) == 119, "");
#define s_1454b6490_32 class_1465e5e40

struct s_1454b6490_0;

void sub_1454b6490(struct s_1454b6490_0 *a1, uint128_t a2, void *a3);

#ifdef __cplusplus
}
#endif
