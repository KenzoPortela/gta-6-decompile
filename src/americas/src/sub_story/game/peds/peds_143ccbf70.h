#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ccbf70_0 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[116];
    uint8_t f0x28c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccbf70_0) == 653, "");

struct s_143ccbf70_0;

int32_t sub_143ccbf70(struct s_143ccbf70_0 *a1);

#ifdef __cplusplus
}
#endif
