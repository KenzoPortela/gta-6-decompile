#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400ff550_32 s_14005bce0_43

struct s_1400ff550_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ff550_0) == 16, "");

struct s_1400ff550_0;

void *sub_1400ff550(struct s_1400ff550_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
