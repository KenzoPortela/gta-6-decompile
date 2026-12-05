#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c7450_33 s_1401decb0_36
#define s_1407c7450_32 s_1407c0290_34

struct s_1407c7450_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7450_0) == 92, "");

struct class_1462064e0;

void *sub_1407c7450(struct class_1462064e0 *a1);

#ifdef __cplusplus
}
#endif
