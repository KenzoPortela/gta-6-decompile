#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407dd600_33 s_14001b020_1

struct s_1407dd600_32 {
    uint8_t _pad_0x0[1136];
    uint64_t f0x470_64;
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd600_32) == 1152, "");

extern uint64_t g_1499ab230;

int8_t sub_1407dd600(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
