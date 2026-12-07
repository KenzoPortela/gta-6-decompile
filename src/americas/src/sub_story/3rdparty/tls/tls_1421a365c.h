#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421a365c_0 {
    uint8_t _pad_0x0[5200];
    uint32_t f0x1450_32;
    uint8_t _pad_0x1454[4];
    uint64_t f0x1458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a365c_0) == 5216, "");

struct s_1421a365c_0;

int32_t sub_1421a365c(struct s_1421a365c_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
