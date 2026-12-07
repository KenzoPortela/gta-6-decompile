#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d41290_32 s_140003fc0_36
#define s_14323a740_0 s_14003afa0_32

struct s_145d41290_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4368];
    uint32_t f0x1120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d41290_1) == 4388, "");

struct s_14003afa0_32;
struct s_145d41290_1;

uint64_t sub_145d41290(struct s_14323a740_0 *a1, struct s_145d41290_1 *a2);

#ifdef __cplusplus
}
#endif
