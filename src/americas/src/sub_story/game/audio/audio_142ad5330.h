#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad5330_32 s_14001a900_38

struct s_142ad5330_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad5330_2) == 21, "");

struct s_142ad5330_2;

int8_t sub_142ad5330(void *a1, uint64_t a2, struct s_142ad5330_2 *a3);

#ifdef __cplusplus
}
#endif
