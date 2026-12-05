#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140876e50_0 s_1400016d0_33
#define s_140876e50_1 s_1402b7250_1
#define s_140876e50_33 s_1400ca9a0_35

struct s_140876e50_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876e50_32) == 2352, "");

struct s_1400016d0_33;
struct s_1402b7250_1;

int32_t sub_140876e50(struct s_140876e50_0 *a1, struct s_140876e50_1 *a2);

#ifdef __cplusplus
}
#endif
