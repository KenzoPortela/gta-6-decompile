#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f5af0_0 s_140007b80_0
#define s_1444f5af0_32 s_140001440_32
#define s_142cef3a0_1 s_140a1ff30_0

struct s_1444f5af0_33 {
    uint8_t _pad_0x0[1965];
    uint64_t f0x7ad_64;
    uint8_t _pad_0x7b5[27];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f5af0_33) == 2008, "");

struct s_140a1ff30_0;
struct s_140007b80_0;

int32_t sub_1444f5af0(struct s_1444f5af0_0 *a1, struct s_142cef3a0_1 *a2);

#ifdef __cplusplus
}
#endif
