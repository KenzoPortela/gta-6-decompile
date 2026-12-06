#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405ec300_0 s_140001440_32

struct s_1405ec300_16 {
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec300_16) == 808, "");
struct s_1405ec300_32 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec300_32) == 408, "");

struct s_140001440_32;
struct s_1405ec300_16;

struct s_1405ec300_16 *sub_1405ec300(struct s_1405ec300_0 *a1);

#ifdef __cplusplus
}
#endif
