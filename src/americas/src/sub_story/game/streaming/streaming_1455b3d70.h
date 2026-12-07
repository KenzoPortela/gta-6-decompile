#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b3d70_32 s_140014250_35

struct s_1455b3d70_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b3d70_0) == 56, "");

struct s_1455b3d70_0;

void *sub_1455b3d70(struct s_1455b3d70_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
