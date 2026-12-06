#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec0c60_0 s_140001440_32
#define s_140ec0c60_16 s_1403b2c80_32

struct s_140ec0c60_32 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec0c60_32) == 616, "");

struct s_140001440_32;
struct s_1403b2c80_32;

struct s_140ec0c60_16 *sub_140ec0c60(struct s_140ec0c60_0 *a1);

#ifdef __cplusplus
}
#endif
