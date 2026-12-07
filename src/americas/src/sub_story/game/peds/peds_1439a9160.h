#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439a9160_0 {
    uint8_t _pad_0x0[78];
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[257];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a9160_0) == 340, "");

struct s_1439a9160_0;

int32_t sub_1439a9160(struct s_1439a9160_0 *a1);

#ifdef __cplusplus
}
#endif
