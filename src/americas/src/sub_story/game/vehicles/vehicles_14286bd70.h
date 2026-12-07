#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286bd70_16 s_14005d3e0_43
#define s_14286bd70_32 s_140001440_32

struct s_14286bd70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286bd70_0) == 16, "");

struct s_14286bd70_0;
struct s_14005d3e0_43;

struct s_14286bd70_16 *sub_14286bd70(struct s_14286bd70_0 *a1);

#ifdef __cplusplus
}
#endif
