#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14469d390_32 s_140001440_32

struct s_14469d390_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469d390_0) == 52, "");

struct s_14469d390_0;

uint64_t sub_14469d390(struct s_14469d390_0 *a1);

#ifdef __cplusplus
}
#endif
