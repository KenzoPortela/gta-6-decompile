#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403c8a20_32 s_140001440_32

struct s_1403c8a20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8a20_0) == 24, "");
struct s_1403c8a20_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8a20_33) == 7864, "");
struct s_1403c8a20_34 {
    uint8_t _pad_0x0[1158];
    uint8_t f0x486_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8a20_34) == 1159, "");

struct s_1403c8a20_0;

void sub_1403c8a20(struct s_1403c8a20_0 *a1);

#ifdef __cplusplus
}
#endif
