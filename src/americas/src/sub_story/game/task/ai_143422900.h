#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143422900_32 s_1400739a0_32

struct s_143422900_1 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143422900_1) == 304, "");

struct s_143422900_1;

int32_t sub_143422900(uint64_t a1, struct s_143422900_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
