#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e8450_16 s_14001a900_33

struct s_1429e8450_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e8450_0) == 104, "");

struct s_1429e8450_0;
struct s_14001a900_33;

struct s_1429e8450_16 *sub_1429e8450(struct s_1429e8450_0 *a1);

#ifdef __cplusplus
}
#endif
