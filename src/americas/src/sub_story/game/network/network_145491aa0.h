#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145491aa0_16 s_140067900_32
#define s_145491aa0_32 s_140067900_32
#define s_140be0260_0 s_140068600_0

struct s_145491aa0_1 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145491aa0_1) == 680, "");

struct s_140068600_0;
struct s_145491aa0_1;

void sub_145491aa0(struct s_140be0260_0 *a1, struct s_145491aa0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
