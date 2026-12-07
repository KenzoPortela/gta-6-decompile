#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154b9e0_32 s_1400f9050_37
#define s_14154ba10_0 s_14005bce0_43

struct s_14154b9e0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b9e0_0) == 96, "");

struct s_14154b9e0_0;
struct s_14005bce0_43;

int32_t sub_14154b9e0(struct s_14154b9e0_0 *a1, struct s_14154ba10_0 *a2);

#ifdef __cplusplus
}
#endif
