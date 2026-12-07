#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421a9a54_0 {
    uint8_t _pad_0x0[3120];
    uint64_t f0xc30_64;
    uint32_t f0xc38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a9a54_0) == 3132, "");

struct s_1421a9a54_0;

int32_t sub_1421a9a54(struct s_1421a9a54_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
