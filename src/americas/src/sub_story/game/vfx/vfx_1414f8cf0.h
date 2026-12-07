#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414f8cf0_0 {
    uint8_t _pad_0x0[6200];
    uint64_t f0x1838_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8cf0_0) == 6208, "");

struct s_1414f8cf0_0;

int32_t sub_1414f8cf0(struct s_1414f8cf0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
