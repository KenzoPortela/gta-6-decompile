#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140577390_0 s_140001440_32

struct s_1405773a0_32 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405773a0_32) == 616, "");

struct s_140001440_32;

int8_t sub_140577390(struct s_140577390_0 *a1);
int8_t sub_1405773a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
