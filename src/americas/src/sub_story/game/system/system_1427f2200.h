#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f2200_32 s_14225b870_32

struct s_1427f2200_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f2200_0) == 88, "");

struct s_1427f2200_0;

uint64_t sub_1427f2200(struct s_1427f2200_0 *a1);

#ifdef __cplusplus
}
#endif
