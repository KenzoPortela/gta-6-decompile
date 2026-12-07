#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426ab900_0 {
    uint8_t _pad_0x0[584];
    uint16_t f0x248_16;
    uint8_t _pad_0x24a[66];
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426ab900_0) == 656, "");

struct s_1426ab900_0;

int32_t sub_1426ab900(struct s_1426ab900_0 *a1);

#ifdef __cplusplus
}
#endif
