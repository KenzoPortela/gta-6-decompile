#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402a4170_0 {
    uint8_t _pad_0x0[864];
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4170_0) == 868, "");

struct s_1402a4170_0;

int8_t sub_1402a4170(struct s_1402a4170_0 *a1);

#ifdef __cplusplus
}
#endif
