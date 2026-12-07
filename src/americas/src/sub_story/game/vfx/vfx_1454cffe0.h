#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454cffe0_0 s_1400bdce0_32
#define s_1454cffe0_1 s_14093a7f0_32
#define s_1454cffe0_32 s_140dd96f0_0
#define s_1454cffe0_34 s_1400ca9a0_35
#define s_1454cffe0_35 s_140001440_34

struct s_1454cffe0_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454cffe0_33) == 2352, "");

struct s_1400bdce0_32;
struct s_14093a7f0_32;

void sub_1454cffe0(struct s_1454cffe0_0 *a1, struct s_1454cffe0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
