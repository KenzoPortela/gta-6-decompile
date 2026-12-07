#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fdbc80_0 s_140001440_32
#define s_141fdbc80_33 s_14048b700_56
#define s_141fdbc80_34 s_140001440_32
#define s_141fdbc80_36 s_1408b3b60_34

struct s_141fdbc80_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdbc80_32) == 4304, "");
struct s_141fdbc80_35 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdbc80_35) == 2352, "");

struct s_140001440_32;

void sub_141fdbc80(struct s_141fdbc80_0 *a1);

#ifdef __cplusplus
}
#endif
