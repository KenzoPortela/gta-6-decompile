#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e0980_33 s_14001b020_1

struct s_1407e0980_32 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e0980_32) == 528, "");

extern uint64_t g_1499ab120;

int8_t sub_1407e0980(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
