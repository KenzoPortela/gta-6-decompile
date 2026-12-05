#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e8ab0_32 s_14001b020_1

struct s_1405e8a60_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8a60_32) == 1096, "");

int32_t sub_1405e8a60(void *a1, uint32_t a2);
int32_t sub_1405e8ab0(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
